// C++ básico: entrada, saída e condição
#include <iostream>
#include <string>
using namespace std;

int main() {
    string nome;
    int nota;

    cout << "Digite seu nome: ";
    cin >> nome;
    cout << "Digite sua nota (0 a 10): ";
    cin >> nota;

    cout << "Olá, " << nome << "!" << endl;
    if (nota >= 6) {
        cout << "Aprovado." << endl;
    } else {
        cout << "Continue estudando." << endl;
    }
    return 0;
}
