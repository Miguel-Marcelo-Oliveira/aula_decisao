#include <stdio.h>

// Funções

void menu(void){
    printf("--- MENU ---\n");
    printf("1 - Calculadora da media do aluno \n");
    printf("2 - Verificador de presenca \n");
    printf("3 - Aprovação \n");
}

float media_aritmetica(float n1, float n2){
    // n1 e n2 são as notas do aluno
    // med é a média aritmética entre n1 e n2
    // float med = (n1 + n2) / 2;
    return (n1 + n2) / 2;
}

void verificador_presenca(int p){
    // p é a presença/frequência do alno de 0 a 100
 if(p >= 75 && p <= 100) {
        printf("Aluno esta com presenca em dia! \n");
    } else if(p >=0 && p <= 74) {
        printf("O aluno esta com presenca pendente\n");
    } else{
        printf("Valor de presenca invalida \n");
    }
}

void criterio_aprovacao_media(float m){
    // m --> média do aluno
    if(m >= 6 && m <= 10){
    printf("Aluno aprovado\n");
} else if(m >= 4 && m < 6){
    printf("Aluno em Recuperacao! \n");
}else{
    printf("Aluno Reprovado! \n");
}
}

int main(){
    // Declarações de Variáveis
    int opcao, presenca;
    float media, nota_1, nota_2;

    menu();
    printf("Escolha uma das opcoes: \n");
    scanf("%d", &opcao);

    switch(opcao){
        case 1: 
        
        printf("--- CALCULADORA DE MEDIA --- \n"); 

        printf("Digite sua primeira nota: \n");
        scanf("%f", &nota_1);

        printf("Digite sua segunda nota: \n");
        scanf("%f", &nota_2);

        media = media_aritmetica(nota_1, nota_2);
        printf("A nota do aluno e: %.2f\n", media);

        break;

        case 2: 
        printf("--- VERIFICADOR DE PRESENCA --- \n"); 
        printf("Digite a frequencia do aluno (0 - 100): \n");
        scanf("%d", &presenca);
       verificador_presenca(presenca);
        
        break;

        case 3:
        criterio_aprovacao_media(media);

        default: printf("opcao invalida\n");

    }

    return 0;
}