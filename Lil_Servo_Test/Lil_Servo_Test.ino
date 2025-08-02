#include <ESP32Servo.h>

Servo myServo;

// Pick a PWM-capable GPIO
const int SERVO_PIN = 1;

void setup() {
  Serial.begin(115200);
  // 50 Hz is standard for hobby servos
  myServo.setPeriodHertz(50);
  myServo.attach(SERVO_PIN, 500, 2400); // pulse width in µs for 0°–180°
  Serial.println("Servo ready");
}

void loop() {
  // Sweep from 0° to 180° and back
  for (int pos = 0; pos <= 180; pos += 3) {
    myServo.write(pos);
    delay(15);           // ~60 °/s – tweak for speed
  }
  for (int pos = 180; pos >= 0; pos -= 3) {
    myServo.write(pos);
    delay(15);
  }
}
