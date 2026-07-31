#include <Arduino.h>

#define PIN_LED17 17
#define PIN_LED16 16

void setup() {
  Serial.begin(115200);
  Serial.println("Hello, ESP32!");
  
  pinMode(PIN_LED17, OUTPUT);
  pinMode(PIN_LED16, OUTPUT);
}

void loop() {
  digitalWrite(PIN_LED17, HIGH);
  digitalWrite(PIN_LED16, LOW);
  Serial.println("Led 1 ligado, led 2 desligado");
  delay(5000); 

  digitalWrite(PIN_LED16, HIGH);
  digitalWrite(PIN_LED17, LOW);
  Serial.println("Led 2 ligado, led 1 desligado");
  delay(5000);
}
