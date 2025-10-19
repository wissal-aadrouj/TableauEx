#pragma once
class Tableau
{
private:
	int* data;
	int taille;
public:
	Tableau();
	Tableau(const Tableau& T);
	void afficher() const;
	void remplissage();
	~Tableau();
	Tableau operator+(const Tableau& T) const;


		
};

