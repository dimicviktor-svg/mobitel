#include <iostream>

using namespace std;

class Mobitel{
public:
    string naziv;
    string serijaMobitela;
    string boja;
    int prijasnjiKorisnici;
    double cijena;
    bool kvalitetan;

    void stvaranjeNoveCijene(int postotak){
        double novaCijena =cijena - (cijena*postotak)/100;
        cijena = novaCijena;

    }


    void ispis(){
        cout << "Naziv mobitela: " << naziv << endl;
        cout << "Serija mobitela: " << serijaMobitela << endl;
        cout << "Boja: " << boja << endl;
        cout << "Koliko prijasnmjih vlasnika: " << prijasnjiKorisnici << endl;
        cout << "Cijena: " << cijena << endl;
        cout << "Je li mobitel kvalitetan: " << kvalitetan << endl;

    }


    void mijenjaneNaziva(string noviNaziv){
        naziv = noviNaziv;

    }

    void mijenjaneSerije(string novaSerija){
        serijaMobitela = novaSerija;
    }

};


int main()
{
    Mobitel iphone;

    iphone.naziv = "iphone";
    iphone.serijaMobitela = "15";
    iphone.boja = "crna";
    iphone.prijasnjiKorisnici = 0;
    iphone.cijena = 700;
    iphone.kvalitetan = true;

    iphone.ispis();
    cout << " " << endl;
    cout << "nakon ispravka" << endl;
    cout << " " << endl;
    iphone.stvaranjeNoveCijene(10);
    iphone.ispis();
    cout << " " << endl;
    iphone.mijenjaneNaziva("iPhone");
    iphone.ispis();
    cout << " " << endl;
    iphone.mijenjaneSerije("17 pro max");
    iphone.ispis();

    cout << "----------------- " << endl;

    Mobitel samsung;

    samsung.naziv = "samsung";
    samsung.serijaMobitela = "S 25";
    samsung.boja = "plava";
    samsung.prijasnjiKorisnici = 1;
    samsung.cijena = 1000;
    samsung.kvalitetan = true;

    samsung.ispis();
    cout << " " << endl;
    cout << "nakon ispravka" << endl;
    cout << " " << endl;
    samsung.stvaranjeNoveCijene(10);
    samsung.ispis();
    cout << " " << endl;
    samsung.mijenjaneNaziva("SASMUNG");
    samsung.ispis();
    cout << " " << endl;
    samsung.mijenjaneSerije("S26");
    samsung.ispis();

    cout << "------------------- " << endl;

    Mobitel iphone2;

    iphone2.naziv = "iphone";
    iphone2.serijaMobitela = "13";
    iphone2.boja = "pinki";
    iphone2.prijasnjiKorisnici = 5;
    iphone2.cijena = 600;
    iphone2.kvalitetan = true;

    iphone2.ispis();
    cout << " " << endl;
    cout << "nakon ispravka" << endl;
    cout << " " << endl;
    iphone2.stvaranjeNoveCijene(10);
    iphone2.ispis();
    cout << " " << endl;
    iphone2.mijenjaneNaziva("IPHONEEEEE");
    iphone2.ispis();
    cout << " " << endl;
    iphone2.mijenjaneSerije("14 pro");
    iphone2.ispis();

    cout << "-------------" << endl;

    Mobitel samsung2;

    samsung2.naziv = "samsung";
    samsung2.serijaMobitela = "a 55";
    samsung2.boja = "plava";
    samsung2.prijasnjiKorisnici = 2;
    samsung2.cijena = 900;
    samsung2.kvalitetan = true;

    samsung2.ispis();
    cout << " " << endl;
    cout << "nakon ispravka" << endl;
    cout << " " << endl;
    samsung2.stvaranjeNoveCijene(10);
    samsung2.ispis();
    cout << " " << endl;
    samsung2.mijenjaneNaziva("sammmmmmungggg");
    samsung2.ispis();
    cout << " " << endl;
    samsung2.mijenjaneSerije("S 25");
    samsung2.ispis();

    return 0;
}
