// Define the motor pins
const int motorB_1A = 9;
const int motorB_2A = 10;

void setup() {
    pinMode(motorB_1A, OUTPUT);
    pinMode(motorB_2A, OUTPUT);

    analogWrite(motorB_1A, 255);
    analogWrite(motorB_2A, 0);

    delay(5000);

    analogWrite(motorB_1A, 0);
    analogWrite(motorB_2A, 0);

}

void loop() {

}