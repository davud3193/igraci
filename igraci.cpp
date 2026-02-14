
#include <iostream>
#include <string>
#include <cstdlib> 

using namespace std;

class Igrac {
public:
    string ime;
    int godine;
    int vrijednost;
};


string preporuka(Igrac i) {
    if (i.godine < 25 && i.vrijednost > 800) {
        return "PRODATI";
    }
    else if (i.godine > 40 && i.vrijednost > 800) {
        return "PRODATI / PENZIJA";
    }
    else {
        return "ZADRZATI";
    }
}

void ispisi(Igrac igraci[], int n) {

    for (int i = 0; i < n; i++) {
        cout << igraci[i].ime << "\t"
            << igraci[i].godine << "\t"
            << igraci[i].vrijednost << "k EUR\t\t" 
            << preporuka(igraci[i]) << endl;
    }
}

int main() {
    int n;
    Igrac igraci[100];
    Igrac temp;

    cout << "Koliko ima igraca? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << endl;
        cout << "Igrac " << i + 1 << endl;
        cout << "Ime: ";
        cin >> igraci[i].ime;
        cout << "Godine: ";
        cin >> igraci[i].godine;
        cout << "Vrijednost (u hiljadama): ";
        cin >> igraci[i].vrijednost;
    }
    system("cls");

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (igraci[j].ime > igraci[j + 1].ime) {
                temp = igraci[j];
                igraci[j] = igraci[j + 1];
                igraci[j + 1] = temp;
            }
        }
    }

    ispisi(igraci, n);

    string cmd;

    while (true) {
        cout << endl;
        cout << "Unesi komandu (au, as, va, vs, ga, gs, exit): ";
        cin >> cmd;

        if (cmd == "exit") {
            break;
        }

        if (cmd == "au") { // Ime rastuce
            for (int i = 0; i < n - 1; i++) {
                for (int j = 0; j < n - i - 1; j++) {
                    if (igraci[j].ime > igraci[j + 1].ime) {
                        temp = igraci[j];
                        igraci[j] = igraci[j + 1];
                        igraci[j + 1] = temp;
                    }
                }
            }
        }
        else if (cmd == "as") { // Ime opadajuce
            for (int i = 0; i < n - 1; i++) {
                for (int j = 0; j < n - i - 1; j++) {
                    if (igraci[j].ime < igraci[j + 1].ime) {
                        temp = igraci[j];
                        igraci[j] = igraci[j + 1];
                        igraci[j + 1] = temp;
                    }
                }
            }
        }
        else if (cmd == "va") { // Vrijednost rastuce
            for (int i = 0; i < n - 1; i++) {
                for (int j = 0; j < n - i - 1; j++) {
                    if (igraci[j].vrijednost > igraci[j + 1].vrijednost) {
                        temp = igraci[j];
                        igraci[j] = igraci[j + 1];
                        igraci[j + 1] = temp;
                    }
                }
            }
        }
        else if (cmd == "vs") { // Vrijednost opadajuce
            for (int i = 0; i < n - 1; i++) {
                for (int j = 0; j < n - i - 1; j++) {
                    if (igraci[j].vrijednost < igraci[j + 1].vrijednost) {
                        temp = igraci[j];
                        igraci[j] = igraci[j + 1];
                        igraci[j + 1] = temp;
                    }
                }
            }
        }
        else if (cmd == "ga") { // Godine rastuce
            for (int i = 0; i < n - 1; i++) {
                for (int j = 0; j < n - i - 1; j++) {
                    if (igraci[j].godine > igraci[j + 1].godine) {
                        temp = igraci[j];
                        igraci[j] = igraci[j + 1];
                        igraci[j + 1] = temp;
                    }
                }
            }
        }
        else if (cmd == "gs") { // Godine opadajuce
            for (int i = 0; i < n - 1; i++) {
                for (int j = 0; j < n - i - 1; j++) {
                    if (igraci[j].godine < igraci[j + 1].godine) {
                        temp = igraci[j];
                        igraci[j] = igraci[j + 1];
                        igraci[j + 1] = temp;
                    }
                }
            }
        }
        else {
            cout << "Nepoznata komanda." << endl;
        }

        system("cls");
        ispisi(igraci, n);
    }

    return 0;
}
