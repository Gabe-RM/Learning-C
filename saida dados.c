#include <stdio.h>

int main(){
    int idade = 25;
    int quantidade = 1;
    float altura = 1.85;
    double peso = 115.3;
    char letra = 'G';
    char nome[20] = "Gabriel";

    printf("A idade do %s é %d\n", nome, idade);
    printf("Sua altura é %.2f m e seu peso é %.2f kg \n", altura, peso);
    printf("Seu nome começa com a letra %c\n", letra);


    /*
    Sintaxe para o printf utilizando variaveis:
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