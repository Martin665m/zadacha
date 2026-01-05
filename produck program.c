#include <iostream>
#include <string>
using namespace std;

int main() {

    string products[8] = {
        "iPhone 14",
        "Guess Jeans",
        "Harry Potter Book",
        "Nike Shoes",
        "Samsung TV",
        "Crime and Punishment Book",
        "Coffee Maker",
        "Backpack"
    };

    string categories[8] = {
        "Electronics",
        "Clothing",
        "Books",
        "Clothing",
        "Electronics",
        "Books",
        "Home",
        "Accessories"
    };

    float prices[8] = {
        999.99,
        79.99,
        34.99,
        119.99,
        549.99,
        49.99,
        89.99,
        45.50
    };

    float ratings[8] = {
        4.5,
        4.2,
        4.8,
        4.3,
        4.1,
        4.9,
        4.0,
        4.4
    };

    string customerName = "Martin";
    string customerCategories[2] = { "Electronics", "Books" };
    int purchased[2] = { 1, 3 };

    cout << "VSIЧKI PRODUKTI" << endl;
    for (int i = 0; i < 8; i++) {
        cout << i + 1 << ". " << products[i]
            << "Kategoriq: " << categories[i]
            << "Cena: " << prices[i] << " lv."
            << "Ocenka: " << ratings[i] << "/5" << endl;
    }

    cout << "\nPREPORаKI ZA " << customerName << "-" << endl;

    int broiPreporaki = 0;

    for (int i = 0; i < 8; i++) {
        bool imaLiGo = false;
        for (int j = 0; j < 2; j++) {
            if (purchased[j] == i + 1) {
                imaLiGo = true;
                break;
            }
        }

        if (!imaLiGo) {
            for (int k = 0; k < 2; k++) {
                if (categories[i] == customerCategories[k]) {
                    broiPreporaki++;
                    cout << broiPreporaki << ". " << products[i]
                        << " (" << categories[i] << ")"
                        << " - " << prices[i] << " lv."
                        << ", ocenka: " << ratings[i] << "/5" << endl;
                    break;
                }
            }
        }
    }

    if (broiPreporaki == 0) {
        cout << "Nqma preporaki za teb." << endl;
    }

    cout << "\nEVTINI PRODUKTI (pod 100 lv.)" << endl;

    int broiEvtini = 0;
    for (int i = 0; i < 8; i++) {
        if (prices[i] < 100) {
            broiEvtini++;
            cout << broiEvtini << ". " << products[i]
                << " - samo " << prices[i] << " lv." << endl;
        }
    }

    cout << "\nNAI-DOBRE OCENENI PRODUKTI" << endl;

    float maxRating = 0;
    for (int i = 0; i < 8; i++) {
        if (ratings[i] > maxRating) {
            maxRating = ratings[i];
        }
    }

    for (int i = 0; i < 8; i++) {
        if (ratings[i] == maxRating) {
            cout << products[i] << " - " << ratings[i] << "/5" << endl;
        }
    }

    return 0;
}
