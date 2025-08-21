#include <stdio.h>
#include "playlist.h"

void exibirMenu() {
    printf("\n=== MINHA PLAYLIST ===\n");
    printf("1. Adicionar música\n");
    printf("2. Remover música\n");
    printf("3. Buscar música\n");
    printf("4. Mostrar playlist\n");
    printf("5. Sair\n");
    printf("Escolha uma opção: ");
}

int main() {
    Playlist minhaPlaylist;
    criarPlaylist(&minhaPlaylist);

    int opcao, idMusica, posicao;
    int resultado;

    do {
        exibirMenu();
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Digite o ID da música: ");
                scanf("%d", &idMusica);
                resultado = adicionarMusica(&minhaPlaylist, idMusica);
                if (resultado == 1) {
                    printf("Música %d adicionada!\n", idMusica);
                } else {
                    printf("Erro: A playlist está cheia!\n");
                }
                break;

            case 2:
                printf("Digite a posição para remover: ");
                scanf("%d", &posicao);
                resultado = removerMusica(&minhaPlaylist, posicao);
                if (resultado == 1) {
                    printf("Música da posição %d removida!\n", posicao);
                } else {
                    printf("Erro: Posição inválida ou playlist vazia!\n");
                }
                break;

            case 3:
                printf("Digite o ID da música para buscar: ");
                scanf("%d", &idMusica);
                posicao = buscarMusica(&minhaPlaylist, idMusica);
                if (posicao != -1) {
                    printf("Música %d encontrada na posição %d!\n", idMusica, posicao);
                } else {
                    printf("Música %d não encontrada na playlist.\n", idMusica);
                }
                break;

            case 4:
                mostrarPlaylist(&minhaPlaylist);
                break;

            case 5:
                printf("Até logo!\n");
                break;

            default:
                printf("Opção inválida! Tente novamente.\n");
                break;
        }
    } while (opcao != 5);

    return 0;
}