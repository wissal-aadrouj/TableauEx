#include "Tableau.h"
#include <iostream>
using namespace std;
Tableau::Tableau()
{
	cout << "donner la taille du tableau" << endl;
	cin >> this->taille;
	this->data = new int[taille];
	for (int i = 0; i < this->taille; i++) {
		data[i] = 0;
	}

}

Tableau::Tableau(const Tableau& T)
{
	this->taille = T.taille;
	this->data = new int[this->taille];
	for (int i = 0; i < this->taille; i++) {
		this->data[i] = T.data[i];
	}
}

void Tableau::afficher() const
{
	for (int i = 0; i < this->taille; i++) {
		cout <<"contenu du tableau est T["<< i << "] " << this->data[i] << endl;
	}
}
void Tableau::remplissage()
{
	for (int i = 0; i < this->taille; i++) {
		cout << "donner la valeur de l'element T[" << i << "]" << endl;
		cin >> this->data[i];
	}
}

Tableau::~Tableau()
{
	delete[] this->data;
	this->data = nullptr;
}

Tableau Tableau::operator+(const Tableau& T) const
{
    Tableau T1;
    int maxTaille;
    int minTaille;
    if (this->taille > T.taille){
        maxTaille = this->taille;
        minTaille = T.taille;
     }else {
        maxTaille = T.taille;
        minTaille = this->taille;
    }

       
		T1.taille = maxTaille;

        for (int i = 0; i < minTaille; i++) {
            T1.data[i] = this->data[i] + T.data[i];
        }

        if (this->taille > T.taille) {
            for (int i = minTaille; i < this->taille; i++) {
                T1.data[i] = this->data[i];
            }
        }
        else if (T.taille > this->taille) {
            for (int i = minTaille; i < T.taille; i++) {
                T1.data[i] = T.data[i];
            }
        }
        return T1;
    }
