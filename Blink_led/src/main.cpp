#include <Arduino.h>

#define LED_PIN 2   // LED tích hợp sẵn trên board ESP32 (GPIO2)

void setup() {
    pinMode(LED_PIN, OUTPUT);
}

void loop() {
    digitalWrite(LED_PIN, HIGH); // bật LED
    delay(1000);                 // chờ 1 giây
    digitalWrite(LED_PIN, LOW);  // tắt LED
    delay(1000);                 // chờ 1 giây
}
