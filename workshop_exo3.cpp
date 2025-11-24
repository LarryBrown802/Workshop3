#include <iostream>
#include <string>

class Objet{
    public:
        virtual double aire() const = 0;
        virtual double perimetre() const = 0;
        virtual void afficheInfo() const = 0;
        virtual ~Objet() {}
};

// La classe Rectangle
class Rectangle : public Objet{
    private:
        double longueur; 
        double largeur;


    public:
        Rectangle(double l, double lg) : longueur(l), largeur(lg) {}
        

// Getters
        double getLongueur() const {
            return longueur;
        }

        double getLargeur() const{
            return largeur;
        }

//Setters
        void setLongueur(double l) {
            longueur = l;
        }

        void setLargeur(double lg) {
            largeur = lg;
        }

//Calcul de l'aire du rectangle
        double aire() const override{
            return longueur * largeur ;
        }

//Calcul de périmetre 
        double perimetre() const override{
            return 2 * (longueur + largeur) ;
        }

//Affichage des informations du rectangle
        void afficheInfo() const override{
            std::cout << "longueur " << longueur << std::endl
            << "largeur " << largeur << std::endl
            << "Perimetre " << perimetre() << std::endl
            << "Aire du rectangle " << aire() << std::endl;
        }

};


// la classe Carré
class Carre : public Objet{
    private:
       double cote;

    public:
        Carre(double c) : cote(c) {}

    //Getters 
    double getCote() const{
        return cote;
    }

    // Setters
    void setCote(double c){
        cote = c;
    }

// calcul du perimetre du carré
    double perimetre() const override{
        return 4 * cote;
    }

//calcul de l'aire du carré
    double aire() const override{
        return cote * cote ;
    }

    //Affichage des informations 
    void afficheInfo() const override{
        std::cout << "La mesure d'un coté est de : " << cote << std::endl
        << "le perimetre est de " << perimetre() << std::endl
        << "l'aire est " << aire() << std::endl;
    }
};

int main() {
    // Création d'un objet Rectangle
    Rectangle rect(5.0, 3.0);
    rect.afficheInfo();
    
    std::cout << std::endl;
    
    // Création d'un objet Carré
    Carre carre(4.0);
    carre.afficheInfo();
    
    std::cout << "UTILISATION DU POLYMORPHISME " << std::endl;
    
    // Utilisation via des pointeurs de la classe de base
    Objet* obj1 = new Rectangle(7.0, 2.0);
    Objet* obj2 = new Carre(5.0);
    
    obj1->afficheInfo();
    std::cout << std::endl;
    obj2->afficheInfo();
    
    // Libération de la mémoire
    delete obj1;
    delete obj2;
    
    return 0;
}