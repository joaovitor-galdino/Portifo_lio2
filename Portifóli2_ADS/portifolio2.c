#include <stdio.h>
#include <string.h>

struct Produto {
    int codigo;
    char nome[50];
    float valor;
    int quantidade;
};

struct Venda {
    int codigoProduto;
    int quantidade;
};

struct Produto produtos[10];
struct Venda vendas[10];

int totalProdutos = 0;
int totalVendas = 0;

void cadastrar() {
    printf("\nCodigo: ");
    scanf("%d", &produtos[totalProdutos].codigo);

    printf("Nome: ");
    scanf("%s", produtos[totalProdutos].nome);

    printf("Valor: ");
    scanf("%f", &produtos[totalProdutos].valor);

    printf("Quantidade: ");
    scanf("%d", &produtos[totalProdutos].quantidade);

    totalProdutos++;
}

void listar() {
    printf("\n--- PRODUTOS ---\n");
    for (int i = 0; i < totalProdutos; i++) {
        printf("Codigo: %d\n", produtos[i].codigo);
        printf("Nome: %s\n", produtos[i].nome);
        printf("Valor: %.2f\n", produtos[i].valor);
        printf("Estoque: %d\n\n", produtos[i].quantidade);
    }
}

void vender() {
    int codigo, qtd, achou = 0;

    printf("\nCodigo do produto: ");
    scanf("%d", &codigo);

    for (int i = 0; i < totalProdutos; i++) {
        if (produtos[i].codigo == codigo) {
            achou = 1;

            printf("Quantidade: ");
            scanf("%d", &qtd);

            if (produtos[i].quantidade >= qtd) {
                produtos[i].quantidade -= qtd;

                vendas[totalVendas].codigoProduto = codigo;
                vendas[totalVendas].quantidade = qtd;
                totalVendas++;

                printf("Venda realizada!\n");
            } else {
                printf("Estoque insuficiente!\n");
            }
        }
    }

    if (achou == 0) {
        printf("Produto nao encontrado!\n");
    }
}

void listarVendas() {
    printf("\n--- VENDAS ---\n");
    for (int i = 0; i < totalVendas; i++) {
        printf("Produto: %d | Quantidade: %d\n",
               vendas[i].codigoProduto,
               vendas[i].quantidade);
    }
}

int main() {
    int opcao;

    while (1) {
        printf("\n===== MENU =====\n");
        printf("1 - Cadastrar produto\n");
        printf("2 - Listar produtos\n");
        printf("3 - Vender produto\n");
        printf("4 - Listar vendas\n");
        printf("5 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        if (opcao == 5) {
            break;
        }

        switch (opcao) {
            case 1:
                cadastrar();
                break;
            case 2:
                listar();
                break;
            case 3:
                vender();
                break;
            case 4:
                listarVendas();
                break;
            default:
                printf("Opcao invalida!\n");
        }
    }

    return 0;
}

