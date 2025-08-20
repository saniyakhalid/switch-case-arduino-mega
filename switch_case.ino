char choice;
char byteRead;
void setup() {
  Serial.begin(9600);
Serial.write("Serial echo Test\n");
}

void loop() {
  if( Serial.available() ) 
    {
        byteRead = Serial.read();
    }
 switch(byteRead)
 {
  case 'a':
  Serial.write("apple");
        break;
  case 'b':
  Serial.write("bat");
        break;
  case 'c':
  Serial.write("cat");
        break;
 case 'd':
  Serial.write("dog");
        break;
  case 'e':
  Serial.write("egg");
        break;
        default:
        Serial.print("invalid ");
 }

}
