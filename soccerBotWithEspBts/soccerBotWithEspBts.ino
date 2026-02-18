//For 1000rpm motor

#include <BluetoothSerial.h>
BluetoothSerial SerialBT;

#define right_motor_1 27 //right_motor_right_pwm 12,14,27,26
#define right_motor_2 26 //right_motor_left_pwm
#define left_motor_1 12 //left_motor_right_pwm
#define left_motor_2 14 //left_motor_left_pwm

int speed = 200;
char data;

void setup() {
  Serial.begin(115200);
  SerialBT.begin("ESP32_BT"); // Bluetooth device name
  Serial.println("The device started, now you can pair it with bluetooth!");

  pinMode(right_motor_1, OUTPUT);
  pinMode(right_motor_2, OUTPUT);
  pinMode(left_motor_1, OUTPUT);
  pinMode(left_motor_2, OUTPUT);
}

void loop() {
  if (SerialBT.available()) {
    // Read data from the Bluetooth serial connection
    data = SerialBT.read();
    // Print the received data to the Serial Monitor
    Serial.println(data);


    if (data == 'S') {
      stop();
    }
    else if (data == 'F') {
      forward();
    }
    else if (data == 'B') {
      backward();
    }
    else if (data == 'R') {
      right();
    }
    else if (data == 'L') {
      left();
    }
    else if (data == 'I') {
      front_right();
    }
    else if (data == 'G') {
      front_left();
    }
    else if (data == 'J') {
      back_right();
    }
    else if (data == 'H') {
      back_left();
    }


    //Configure speed as your need
    if (data == '0') {
      speed = 0;
    }
    else if (data == '1') {
      speed = 20;
    }
    else if (data == '2') {
      speed = 40;
    }
    else if (data == '3') {
      speed = 60;
    }
    else if (data == '4') {
      speed = 90;
    }
    else if (data == '5') {
      speed = 120;
    }
    else if (data == '6') {
      speed = 150;
    }
    else if (data == '7') {
      speed = 180;
    }
    else if (data == '8') {
      speed = 210;
    }
    else if (data == '9') {
      speed = 255;
    }
    else if (data == 'W') {
      speed = 255;
    }
    else if (data == 'w') {
      speed = 200;
    }

  }
}


void stop() {

  analogWrite(right_motor_1, 0);
  analogWrite(right_motor_2, 0);
  analogWrite(left_motor_1, 0);
  analogWrite(left_motor_2, 0);
}

void forward() {

  analogWrite(right_motor_1, speed);
  analogWrite(right_motor_2, 0);
  analogWrite(left_motor_1, speed * 0.85);
  analogWrite(left_motor_2, 0);
}

void backward() {

  analogWrite(right_motor_1, 0);
  analogWrite(right_motor_2, speed);
  analogWrite(left_motor_1, 0);
  analogWrite(left_motor_2, speed * 0.91);
}

void right() {

  analogWrite(right_motor_1, 0);
  analogWrite(right_motor_2, speed);
  analogWrite(left_motor_1, speed);
  analogWrite(left_motor_2, 0);
}

void left() {

  analogWrite(right_motor_1, speed);
  analogWrite(right_motor_2, 0);
  analogWrite(left_motor_1, 0);
  analogWrite(left_motor_2, speed);
}

void front_right() {

  analogWrite(right_motor_1, 0);
  analogWrite(right_motor_2, 0);
  analogWrite(left_motor_1, speed);
  analogWrite(left_motor_2, 0);
}

void front_left() {

  analogWrite(right_motor_1, speed);
  analogWrite(right_motor_2, 0);
  analogWrite(left_motor_1, 0);
  analogWrite(left_motor_2, 0);
}

void back_right() {

  analogWrite(right_motor_1, 0);
  analogWrite(right_motor_2, 0);
  analogWrite(left_motor_1, 0);
  analogWrite(left_motor_2, speed);
}

void back_left() {

  analogWrite(right_motor_1, 0);
  analogWrite(right_motor_2, speed);
  analogWrite(left_motor_1, 0);
  analogWrite(left_motor_2, 0);
}