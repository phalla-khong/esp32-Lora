#include <HardwareSerial.h>

// Define ESP32 pins for Serial2
#define RXD2 16
#define TXD2 17

void setup() {
  // Serial Monitor for debugging
  Serial.begin(115200);
  
  // DX-LR01 Communication (Default baud rate is often 9600)
  Serial2.begin(9600, SERIAL_8N1, RXD2, TXD2);
  
  Serial.println("ESP32 to DX-LR01 Communication Started");
}

void loop() {
  // 1. Send data from Serial Monitor to LoRa module
  if (Serial.available()) {
    String outMessage = Serial.readStringUntil('\n');
    Serial2.print(outMessage);
    Serial.println("Sent: " + outMessage);
  }

  // 2. Read incoming data from LoRa module and display on Serial Monitor
  if (Serial2.available()) {
    String inMessage = Serial2.readString();
    Serial.print("Received: ");
    Serial.println(inMessage);
  }
}
