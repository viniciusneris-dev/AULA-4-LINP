// Online C compiler to run C program online
#include <stdio.h>

int main() {
    float valor = 0;
    printf("Qual o valor da sua compra? ");
    scanf("%f", &valor);
    
    if(valor >= 50){
        printf("Parabéns! Voce ganhou um brinde :)");
    }

}