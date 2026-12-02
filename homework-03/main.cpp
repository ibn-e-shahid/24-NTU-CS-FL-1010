#include <Arduino.h>
#include <WiFi.h>

const char* ssid     = "Wokwi-GUEST";
const char* password = "";

IPAddress staticIP(10, 13, 37, 200);
IPAddress gatewayIP(10, 13, 37, 1);
IPAddress subnetMask(255, 255, 255, 0);
IPAddress primaryDNS(8, 8, 8, 8);
IPAddress secondaryDNS(8, 8, 4, 4);

void printNetworkInfo() {
  Serial.println("WiFi Connected Successfully!");
  Serial.println("Network Configuration:");
  Serial.print("IP Address: ");    Serial.println(WiFi.localIP());
  Serial.print("Gateway: ");       Serial.println(WiFi.gatewayIP());
  Serial.print("Subnet Mask: ");   Serial.println(WiFi.subnetMask());
  Serial.print("Primary DNS: ");   Serial.println(WiFi.dnsIP(0));
  Serial.print("Secondary DNS: "); Serial.println(WiFi.dnsIP(1));
  Serial.println("-----------------------------");
}

void setup() {
  Serial.begin(115200);
  delay(3000);   // monitor ko connect hone ka waqt

  WiFi.mode(WIFI_STA);

  if (!WiFi.config(staticIP, gatewayIP, subnetMask, primaryDNS, secondaryDNS)) {
    Serial.println("Static IP configuration failed!");
  }

  Serial.println("Connecting to WiFi...");
  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println();

  printNetworkInfo();
}

void loop() {
  delay(5000);
  printNetworkInfo();   // har 5 second baad dobara print hoga
}