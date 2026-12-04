#include "sorteiaPalavra.hpp"
#include <cstdlib>
#include <fstream>

using namespace std;

void salvaHistorico (int tentativas, bool vitoria) {
    ofstream arquivo("historico.txt", ios::app);

    if (!arquivo.is_open()) {
        return;
    }

    if (vitoria) {
        arquivo << "O jogador venceu com " << tentativas << "\n";
    } else {
        arquivo << "O jogador perdeu com " << tentativas << "\n";
    }
    
    arquivo.close();
}