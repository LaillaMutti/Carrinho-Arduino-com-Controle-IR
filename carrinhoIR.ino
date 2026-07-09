#define motorfrente1 3
#define motortras1 5
#define motortras2 6
#define motorfrente2 9

#include <IRremote.hpp> 

unsigned long ultimoCodigo = 0;
unsigned long codigo = 0;

const int RECV_PIN = 10;

void setup() {
  Serial.begin(9600);
  IrReceiver.begin(RECV_PIN, ENABLE_LED_FEEDBACK); 
  pinMode(motorfrente1, OUTPUT); // frente esquerda
  pinMode(motortras1, OUTPUT);   // ré esquerda
  pinMode(motortras2, OUTPUT);   // ré direita
  pinMode(motorfrente2, OUTPUT); // frente direita
}

void loop() {
  if (IrReceiver.decode()) {
    codigo = IrReceiver.decodedIRData.decodedRawData;

    // Se for código novo, guarda
    if (codigo != 0xFFFFFFFF && codigo != 0) {
      ultimoCodigo = codigo;
      Serial.print("Novo código: ");
      Serial.println(codigo, HEX);
    } else {
      // Se for repetição, usa o último válido
      codigo = ultimoCodigo;
    }

    IrReceiver.resume(); // prepara para próxima leitura
  }
  if (codigo == 0xE718FF00) { //Botão seta para cima
    digitalWrite(motortras2, HIGH);
    digitalWrite(motorfrente2, LOW);
    digitalWrite(motorfrente1, HIGH);
    digitalWrite(motortras1, LOW);
  }

  if (codigo == 0xAD52FF00) { //Botão seta para baixo
    digitalWrite(motorfrente1, LOW);
    digitalWrite(motortras1, HIGH);
    digitalWrite(motortras2, LOW);
    digitalWrite(motorfrente2, HIGH);
  }

  if (codigo == 0xA55AFF00) { //Botão seta para direita
    digitalWrite(motortras2, LOW);
    digitalWrite(motorfrente2, HIGH);
  }

  if (codigo == 0xF708FF00) { //Botão seta para esquerda
    digitalWrite(motorfrente1, LOW);
    digitalWrite(motortras1, HIGH);
  }

  if (codigo == 0xE31CFF00) { //Botão ok (parar)
    digitalWrite(motortras2, LOW);
    digitalWrite(motorfrente2, LOW);
    digitalWrite(motortras1, LOW);
    digitalWrite(motorfrente1, LOW);
  }
}
