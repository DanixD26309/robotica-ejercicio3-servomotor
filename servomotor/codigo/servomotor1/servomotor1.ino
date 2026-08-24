#include <Servo.h>

// Servomotor con potenciómetro

Servo servo;

const int POT = A0;
const int PIN_SERVO = 9;

void setup() {
  servo.attach(PIN_SERVO);
}

void loop() {
  int valor = analogRead(POT);

  int angulo = map(valor, 0, 1023, 0, 180);

  servo.write(angulo);

  delay(15);
}