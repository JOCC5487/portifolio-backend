//jogo da velha simples, usando Matrizes e funções

//incluindo bibliotecas

#include <stdio.h>
#include <stdlib.h>

//declarando variáveis
int x, y, j, i, c;
char vencedor = ' ';

//declarando uma Matriz e colocando espaços vazios nela
char m[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };

//função para printar a tela do jogo com for para nao repetir os prints
void printar_tela_jogo(){

    printf("JOGO DA VELHA: \n");
    for(c = 0; c < 3; c++){
        printf("\n %c | %c | %c ", m[c][0], m[c][1], m[c][2]);
        
        if(c < 2){
            printf("\n---|---|---");
        }
    }

    printf("\n");
}

//mensagem final usando o "exit(0);""
void mensagem_final(){
    printf("\n\nJogador %c venceu!", vencedor);
    exit(0);
}

//função para comparar variavéis e decidir quem ganhou ou empate 
void resultado(){
    for(c = 0; c < 3; c++) {
        if(m[c][0] == m[c][1] && m[c][1] == m[c][2] && m[c][0] != ' ') {
            vencedor = m[c][0];
            mensagem_final();
        }
    }


    for(y = 0; y < 3; y++) {
        if(m[0][y] == m[1][y] && m[1][y] == m[2][y] && m[0][y] != ' ') {
            vencedor = m[0][y];
            mensagem_final();
        }
    }


    if(m[0][0] == m[1][1] && m[1][1] == m[2][2] && m[0][0] != ' ') {
        vencedor = m[0][0];
        mensagem_final();
    }


    if(m[0][2] == m[1][1] && m[1][1] == m[2][0] && m[0][2] != ' ') {
        vencedor = m[0][2];
        mensagem_final();
    }

    
}

//funçao para ler o que o usuario digitou
void pergunta_usuario(){
    for(x = 0; x < 9; x++){
    
        printf("\nDigite a linha e a coluna para preencher: L/C: ");
        scanf("%d %d", &j, &i);
        if(i > 2 || j > 2 || i < 0 || j < 0 ){
            x--;
            //usando o continue para que ele ignore todo o resto do código caso a condição for verdadeira, uma forma para otimizar o sistema
            continue;
        }
    
        else if(m[j][i] != ' '){
            x--;
            continue;
        }
    
        else if(x % 2 == 0){
            m[j][i] = 'X';
        }
    
        else{
            m[j][i] = 'O';
        }
    
    system("clear");

    printar_tela_jogo();
    resultado();

    }
    printf("\n\nEMPATE!");
}
 


int main(){

    printar_tela_jogo();
    pergunta_usuario();
    
    return 0;

}