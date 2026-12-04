#include "sorteiaPalavra.hpp"
#include <cstdlib>
#include <fstream>

using namespace std;

void sorteiaPalavra(char palavra[], int tam) {

    ifstream arquivo("palavras.txt");

    int linhaPalavraSorteada = rand() % 30;
    int i = 0;
    bool verifica = true;

    char linha[tam];

    while (verifica) {

        arquivo.getline(linha, tam);

        if (i == linhaPalavraSorteada) {
            verifica = false;
        } else {
            i++;
        }
    }

    for (int i = 0; i < tam; i++) {
        palavra[i] = linha[i];
    }

    arquivo.close();
}