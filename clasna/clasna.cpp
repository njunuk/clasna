#include <iostream>
#include <string>
using namespace std;

class Barrel {
private:
    int lenght;
    float diameter;
public:
    Barrel() {
        lenght = 415; //mm
        diameter = 7.62; //mm
    }

    Barrel(int L, float D) {
        lenght = L;
        diameter = D;
    }

    int getL() {
        return lenght;
    }
    float getD() {
        return diameter;
    }

    void remove() {
        lenght = 0;
        diameter = 0;
    }

    void print() {
        cout << "Lenght of the barrel: " << lenght << " | Diameter: " << diameter << endl;
    }
};

class Firearm {
private:
    string name;
    Barrel barrel;
    float caliber;
public:
    Firearm() {
        name = "AKM";
        caliber = 7.62;
        barrel = Barrel();
    }

    Firearm(string N, Barrel B) {
        name = N;
        barrel = B;
    }
    void print() {
        cout << "Name: " << name << " | ";
        if (not(barrel.getL() == 0)) {
            barrel.print();
        }
        else {
            cout << "Barrel is missing" << endl;
        }
    }
    void changebarrel(Barrel B) {
        if (B.getD() == caliber) {
            barrel = B;
        }
        else {
            cout << "Unable to change the barrel because the diameter doesn't match the caliber" << endl;
        }
    }
    void removebarrel() {
        barrel.remove();
    }
};

int main()
{
    Firearm f = Firearm();
    f.print();
    f.removebarrel();
    f.print();
    Barrel b556 = Barrel(415, 5.56);
    Barrel extended = Barrel(550, 7.62);
    f.changebarrel(b556);
    f.print();
    f.changebarrel(extended);
    f.print();

}

