#include<stdio.h>

int main() {
    
    /* Fazer análise da nota de aluno - média, presença, recuperação*/
    float nota_1;
    float nota_2;
    int presenca;

    /*1 - Construir a interação com o usuário/professor
      2 - Consturir a aritmética da média das duas notas
      3 - Exibir se o aluno está dentro das condições da estrutura IF
    */

    printf("--- CALCULADORA DE MEDIA E FALTA ---\n"); 
    printf("--- O aplicativo aceita somente 2 notas por vez ---\n");
    printf("--- Bem-vindo professor, digite sua primeira nota: \n");
    scanf("%f", &nota_1);
    printf("Pronto! Digite a segunda nota: \n");
    scanf("%f", &nota_2);
    printf("Agora digite o percentual de forma inteira: \n");
    scanf("%d", &presenca);

    float media = (nota_1 + nota_2) / 2;
    printf("A media do aluno e %.2f \n", media);

    // float media = 4; 

    if(media > 9 && presenca > 80){
        printf("Aluno aprovado com excelência!");
    }else if (media >= 6 && presenca >= 75){
        printf("Aluno aprovado!");
    }else if (media >= 4 && presenca >= 75){
        printf("Aluno em Recuperação!");
    }else if(media >= 6 && presenca < 75){
        printf("Aluno Reprovado por Falta!");
    }else{
        printf("Aluno Reprovado!");
    }


    return 0;
}

