# ESP32 Wi-Fi Connection Using Static IP Address

**Course:** Embedded IoT Systems | **Student:** Ali Shahid (24-NTU-CS-FL-1010) | **Homework:** 03

## Objective
Configure an ESP32 in Station (STA) mode with a manually assigned Static IP address
(instead of DHCP), connect it to Wi-Fi, and print the connection status and network
configuration on the Serial Monitor.

## Hardware / Simulation Setup
- ESP32 DevKit (simulated in Wokwi for VS Code, built with PlatformIO)
- No external components are needed; output is shown on the Serial Monitor (115200 baud).

## Wi-Fi Configuration
| Parameter | Value |
|-----------|-------|
| SSID      | Wokwi-GUEST (open network, empty password) |

## Static IP Parameters
| Parameter     | Value |
|---------------|-------|
| IP Address    | 10.13.37.200 |
| Gateway       | 10.13.37.1 |
| Subnet Mask   | 255.255.255.0 |
| Primary DNS   | 8.8.8.8 |
| Secondary DNS | 8.8.4.4 |

The addresses belong to the Wokwi virtual network (10.13.37.0/24). For a physical
router, change the SSID/password and use free addresses from your router's subnet.

## How to Run
1. Open the project folder in VS Code (PlatformIO + Wokwi extensions installed).
2. Build: `PlatformIO: Build`.
3. Press **F1 -> Wokwi: Start Simulator**.
4. Open the Serial Monitor panel in Wokwi.

## Expected Output
```
Connecting to WiFi...
.....
WiFi Connected Successfully!
Network Configuration:
IP Address: 10.13.37.200
Gateway: 10.13.37.1
Subnet Mask: 255.255.255.0
Primary DNS: 8.8.8.8
Secondary DNS: 8.8.4.4
```
Note: WiFi.config() is called before WiFi.begin() as required.
