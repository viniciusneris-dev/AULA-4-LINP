// Online C++ compiler to run C++ program online
#include <iostream>

int main() {
    int horas = 0;
    int min = 0;
    
    printf("Quantas horas foram feitas? ");
    scanf("%d", &horas);
    
    printf("Quantos minutos foram feitos? ");
    scanf("%d", &min);
    
    int conta = (horas * 60) + (min);
    if(conta >= 480){
        int resto = (conta - 480);
        float divisao = (resto / 60);
        float divisao2 = (resto % 60);
        printf("Adicionamos %.0f.0 horas e %.0f.0 minutos no seu banco de horas", divisao, divisao2);
    }else{
        int resto = (conta - 480);
        float divisao = (resto / 60)*(-1);
        float divisao2 = (resto % 60)*(-1);
        printf("Removemos %.0f horas e %.0f minutos no seu banco de horas", divisao, divisao2);
    }
}