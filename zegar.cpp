#include <iostream>

class zegar{
    private :
    int godzina;
    public :
    zegar(){
        godzina = 0;
    }
    int getzegar(){
        return godzina;
    }
    void setzegar(int startowagodzina){
        godzina = startowagodzina;
        if (godzina < 0 || godzina > 23){
            godzina = 0;
            std::cout << "Niepoprawna godzina, ustawiono na 0" << std::endl;
        }
      
        }
          void tick(){
            godzina++;
            if (godzina > 23){
                godzina = 0;
            }
}
};

int main(){
    zegar zegar;
    int startowagodzina;
    std::cout << "Podaj godzine: ";
    std::cin >> startowagodzina;
    zegar.setzegar(startowagodzina);
    std::cout << "Godzina to: " << zegar.getzegar() << std::endl;
    zegar.tick();
    std::cout << "Godzina po tick to: " << zegar.getzegar() << std::endl;
    return 0;
}