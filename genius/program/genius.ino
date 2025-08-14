int apertado = 0;
int sequencia[100] = {};
int rodada = 0;
int passo = 0;
int verde = 7;
int vermelho= 6;
int amarelo = 5;
int azul = 8;
int botaoVerd= 9;
int botaoVerm = 10;
int botaoAm=11;
int botaoAz=12;
int botaoInicio=13;
int pressiona = 0;
bool iniciou=false;
bool fim = false;
int pinosled[4]={amarelo,vermelho,verde,azul};
int pinosBotoes[4]{botaoAm,botaoVerm,botaoVerd,botaoAz};
 
void setup()
{
  pinMode(7, OUTPUT);
  pinMode(6, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(8, OUTPUT);
  pinMode(9, INPUT_PULLUP);
  pinMode(10, INPUT_PULLUP);
  pinMode(11, INPUT_PULLUP);
  pinMode(12, INPUT_PULLUP);
  pinMode(13, INPUT_PULLUP);
}

void loop()
{
inicio();
  while (iniciou){

    if(fim){
      int sequencia[100]= {};
      passo=0;
      rodada = 0;
      fim = false;
    }

inicio();
    proximaRodada();
    piscarSeq();
    jogada();
  }
 }//fim do loop

    void inicio(){
      if (!digitalRead(13)){
      iniciou=true;
      }
    }

    void proximaRodada(){
    int addLed = random(0,4);
    sequencia[rodada] = addLed;
    rodada++;
    }

    void piscarSeq(){
      for (int i = 0; i<rodada; i++){
        digitalWrite(pinosled[sequencia[i]], HIGH);
        delay(1000);
        digitalWrite(pinosled[sequencia[i]], LOW);
        delay(500)      ;
      }
    }


      void jogada(){
         for(int i = 0; i<rodada; i++){
           jogar();

         if(sequencia[passo] != apertado) {
          perdeu();
        }
          if (fim){
              break;
        }
          passo++;
      }
        passo=0;
      }

      void jogar(){
        bool jogou = false;
          while(!jogou){
            for (int i=0; i<=3;i++){
              if(!digitalRead(pinosBotoes[i])){
                  apertado = i;
                  digitalWrite(pinosled[i], HIGH);
                  delay(300);
                  digitalWrite(pinosled[i], LOW);
                  jogou = true;
              }
            }
            delay(20);
          }
        }


      void perdeu(){
      fim = true;
      iniciou = false;
        for(int i=0; i<=3; i++){
          digitalWrite(pinosled[0], HIGH);
          digitalWrite(pinosled[1], HIGH);
          digitalWrite(pinosled[2], HIGH);
          digitalWrite(pinosled[3], HIGH);
          delay(500);
          digitalWrite(pinosled[0], LOW);
          digitalWrite(pinosled[1], LOW);
          digitalWrite(pinosled[2], LOW);
          digitalWrite(pinosled[3], LOW);
          delay(500);
        }
   
    }
