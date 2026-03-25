
void setup() {
pinMode(13,OUTPUT);
Serial.begin(9600);
Serial.setTimeout(5);
}

void loop() {
  if (Serial.readStringUntil('\n')=="ana"){
digitalWrite(13,HIGH);
Serial.println("Action");
  }
else{
digitalWrite(13,LOW);
Serial.println("None");
}
  }
