# include <stdio.h>
# include <stdlib.h>

int main(){

    int opcao,l,c,linha,coluna,vitoria,vazia;
    char jogo[3][3],jogador;


    printf("=========================\n");
    printf("      jogo-da-velha\n");
    printf("=========================\n\n\n");

    do{
        vitoria = 0;

        //limpar
        for(l = 0;l < 3;l++){
            for(c = 0;c < 3;c++){
                jogo[l][c] = ' ';
            }
        }

        printf("quem vai jogar? digite x ou o\n");
        scanf(" %c",&jogador);

        // imprimir jogo
        do{
            vazia = 0;
            printf("\n\tcoluna  0 1 2 \n");
            for(l = 0;l < 3;l++){
                printf("\tlinha %d",l);
                for(c = 0;c < 3;c++){
                    if(c < 1){
                        printf("\t");
                    }
                    printf("%c",jogo[l][c]);
                    if(c < 2){
                        printf("|");
                    }
                }
                if(l < 2){
                    printf("\n\t\t-----\n");
                }
            }

            //coordenada

            do{
                do{
                    printf("\ndigite a coordenada onde que deseja jogar %c: ",jogador);
                    scanf("%d%d",&linha,&coluna);
                }while(linha < 0 || linha > 2 || coluna < 0 || coluna > 2);
            }while(jogo[linha][coluna] != ' ');

            //registrar jogada

            jogo[linha][coluna] = jogador;

            //verificar vitoria
            if(jogo[0][0] == jogador && jogo[1][1] == jogador && jogo[2][2] == jogador){
                vitoria = 1;
            }
            if(jogo[0][2] == jogador && jogo[1][1] == jogador && jogo[2][0] == jogador){
                vitoria = 1;
            }
            for(l = 0;l < 3;l++){
                if(jogo[l][0] == jogador && jogo[l][1] == jogador && jogo[l][2] == jogador){
                    vitoria = 1;
                }
            }
            for(c = 0;c < 3;c++){
                if(jogo[0][c] == jogador && jogo[1][c] == jogador && jogo[2][c] == jogador){
                    vitoria = 1;
                }
            }

            if(vitoria == 1){
                printf("\nParabens jogador %c\n\n",jogador);
                printf("\tColuna  0 1 2\n");
                for(l = 0;l < 3;l++){
                    printf("\tLinha %d ",l);
                    for(c = 0;c < 3;c++){
                        printf("%c",jogo[l][c]);
                        if(c < 2){
                            printf("|");
                        }
                    }
                    printf("\n\t\t");
                    if(l < 2){
                        printf("-----\n");
                    }
                }
            }
            else{
                if(jogador == 'x')
                    jogador = 'o';
                else
                    jogador = 'x';
            }

            for(l = 0;l < 3;l++){
                for(c = 0;c < 3;c++){
                    if(jogo[l][c] == ' '){
                        vazia++;
                    }
                }
            }

        }while(vitoria != 1 && vazia > 0);
	if(vitoria != 1 && vazia == 0){
		for(l = 0;l < 3;l++){
                	printf("\tLinha %d ",l);
			for(c = 0;c < 3;c++){
                        	printf("%c",jogo[l][c]);
				if(c < 2){
					printf("|");
				}
			}
			printf("\n\t\t");
			if(l < 2){
				printf("-----\n");
			}
		}
		printf("Empatou");
	}

        printf("\n\n1 continuar\n0 sair\n");
        scanf("%d",&opcao);

    }while(opcao != 0);

    return 0;
}
