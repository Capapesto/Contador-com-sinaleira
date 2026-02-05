int contador = 0;
int Limite = 20; //mude o valor para definir a contagem em segundos
#define Led 2

void setup() {
  Serial.begin(115200);
  delay(500); 
  Serial.println("--- SISTEMA INICIADO ---");
  pinMode(Led, OUTPUT);
}

void loop() {
  if(contador < Limite){
    contador = contador + 1;
    Serial.print("Contagem em: ");
    Serial.println(contador);
    delay(1000); 
  }

  if(contador == Limite){
    Serial.println("Acabou! LED ligado.");
    digitalWrite(Led, HIGH);  
    while(true){
      delay(10);
    }
  }
}
