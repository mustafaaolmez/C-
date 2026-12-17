#include <iostream>
using namespace std;

class Ornek {
private:
    int veri;

public:
    explicit Ornek(int v) : veri(v) {
        cout << "Explicit constructor çağrıldı! Veri: " << veri << endl;
    }
};

int main() {
    Ornek obj1(10); // Geçerli
    // Ornek obj2 = 20;  // Derlenmez: explicit, örtük dönüşümü engeller
    return 0;
}
