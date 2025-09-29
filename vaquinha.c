#include <stdio.h>
// variavel global
float totalArrecadado = 0;

// procedimento: adiciona a contribuição de um participante 
void adicionaContribuição(float valor){
    totalArrecadado += valor;
    printf("contribuição de r$ %.2f adicionada! total : , r$" ,valor, totalArrecadado );
} 

// função calcula quantidade de carne por pessoa (0,5 kg por pessoa)

// procedimento para mostrar o resumo
void mostraResumo( int qtdpessoas){
    printf("\n===== RESUMO CHURRASCO =====\n");
    printf("participantes: %d\n", qtdpessoas);
}


int main(){
    int pessoas;
    float valor;

printf("digite o número de participantes");
scanf("%d", &pessoas);

mostraResumo(pessoas);
}