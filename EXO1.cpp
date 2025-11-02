#include <iostream>
#using namespace std;


class Pile {
private:
    static const int MAX = 10;  
    int elements[MAX];          
    int sommet;                 

public:
    
    Pile() {
        sommet = -1;
    }

    // Fonction pour empiler un élément
    void push(int valeur) {
        if (sommet == MAX - 1) {
            cout << "Pile pleine ! Impossible d'empiler " << valeur << endl;
        } else {
            sommet++;
            elements[sommet] = valeur;
            cout << valeur << " empilé dans la pile." << endl;
        }
    }

    // Fonction pour dépiler un élément
    void pop() {
        if (sommet == -1) {
            cout << "Pile vide ! Rien à dépiler." << endl;
        } else {
            cout << elements[sommet] << " dépilé de la pile." << endl;
            sommet--;
        }
    }

    // Fonction pour afficher le contenu de la pile
    void afficher() {
        if (sommet == -1) {
            cout << "Pile vide." << endl;
        } else {
            cout << "Contenu de la pile : ";
            for (int i = 0; i <= sommet; i++) {
                cout << elements[i] << " ";
            }
            cout << endl;
        }
    }
};

// Programme principal
int main() {
    Pile p1, p2; // création de deux piles

    cout << "--- Empilement dans p1 ---" << endl;
    p1.push(10);
    p1.push(20);
    p1.push(30);
    p1.afficher();

    cout << "\n--- Dépilement de p1 ---" << endl;
    p1.pop();
    p1.pop();
    p1.afficher();

    cout << "\n--- Empilement dans p2 ---" << endl;
    p2.push(5);
    p2.push(15);
    p2.push(25);
    p2.afficher();

    cout << "\n--- Dépilement de p2 ---" << endl;
    p2.pop();
    p2.afficher();

    return 0;
}
