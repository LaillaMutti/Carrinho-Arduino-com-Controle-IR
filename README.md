# Carrinho-Arduino-com-Controle-IR

Fiz esse projeto para aprender a utilizar a tecnologia infravermelho. O carrinho funciona recebendo o sinal do controle remoto e acionando os motores conforme o botão pressionado.

Componentes usados:
Microcontrolador Arduino; Módulo receptor IR; Controle remoto emissor IR; Chassi de carrinho; Motores DC; Módulo ponte H L298N; Bateria LiPo 7.4V, 500mAh 

Como funciona:
Quando eu aperto um botão do controle, ele emite um código hexadecimal. O receptor IR capta esse código e o Arduino identifica qual botão foi pressionado, imprimindo o valor no Monitor Serial (isso ajudou bastante a descobrir o código de cada botão durante os testes).

A partir do código recebido, aciono os motores assim:

Seta para cima: os dois motores giram para frente
Seta para baixo: os dois motores giram para trás
Seta para direita: motor esquerdo gira, direito para
Seta para esquerda: motor direito gira, esquerdo para
Botão OK: os dois motores param (parada total)

Ele também trata repetição de código, caso mantenha o botão pressionado o controle manda "0" por isso utilizei o if para que o movimento continuasse.
