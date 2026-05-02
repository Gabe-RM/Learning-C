#include <stdio.h>

int main(){
    int idade;
    int quantidade;
    float altura;
    double peso;
    char letra;
    char nome[20];

    printf("Digite a sua idade: ");
    scanf("%d", &idade);
    printf("Sua idade é: %d\n", idade);

    printf("Digite sua altura: ");
    scanf("%f", &altura);
    printf("Sua altura é: %.2f\n", altura);



    /*
    Sintaxe para o scanf utilizando variaveis:
    printf(“%formato1 %formato2”, variável1, variável2);

    Expressões para inserir os formatos das variaveis:
    %d: Imprime um inteiro no formato decimal.
    %i: Equivalente a %d.
    %f: Imprime um número de ponto flutuante no formato padrão.
    %e: Imprime um número de ponto flutuante na notação científica.
    %c: Imprime um único caractere.
    %s: Imprime uma cadeia (string) de caracteres.
    */   

}