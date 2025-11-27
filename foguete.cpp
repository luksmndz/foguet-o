#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {

    cout << "Configurando o sistema...\n";

    stack<string> foguetes;
    cout << "Criando a pilha de foguetes...\n";
  
    cout << "Adicionando foguetes à pilha...\n";
    foguetes.push("Alpha");
    cout << "Foguete Alpha adicionado.\n";

    foguetes.push("Beta");
    cout << "Foguete Beta adicionado.\n";

    foguetes.push("Gama");
    cout << "Foguete Gama adicionado.\n";

    foguetes.push("Delta");
    cout << "Foguete Delta adicionado.\n";

    cout << "\n--- Iniciando sequencia de lancamento ---\n\n";

    while (!foguetes.empty()) {
        cout << "Proximo foguete a ser lancado: " << foguetes.top() << endl;
        cout << "Lançando foguete " << foguetes.top() << "...\n";
        foguetes.pop();
        cout << endl;
    }

    cout << "Todos os foguetes foram lançados!" << endl;

    return 0;
}
