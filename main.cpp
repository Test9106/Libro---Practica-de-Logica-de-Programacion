#include <iostream>
#include <string>

using namespace std;

class Libro {
private:
    string titulo;
    string autor;
    int existencia;

public:
    Libro(string t, string a, int e) {
        titulo = t;
        autor = a;
        existencia = e;
    }

    void prestar() {
        if (existencia >= 1) existencia -= 1;
    }

    int getExistencia() const {
        return existencia;
    }
};

int main() {
    Libro l1("Un libro de Matematica", "Juan Perez", 10);
    Libro l2("Un libro de Lengua Española", "Francisco Martinez", 9);
    
    l1.prestar();
    l2.prestar();
    
    cout << l1.getExistencia() << endl;
    cout << l2.getExistencia() << endl;
    
    return 0;
}