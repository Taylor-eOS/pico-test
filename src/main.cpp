#include <Arduino.h>

int counter = 0;

void setup() {
    pinMode(LED_BUILTIN, OUTPUT);
    Serial.begin(115200);
}

void loop() {
    digitalWrite(LED_BUILTIN, HIGH);
    Serial.println("Hello from Pico " + String(counter));
    delay(1000);
    digitalWrite(LED_BUILTIN, LOW);
    delay(1000);
    counter++;
}
