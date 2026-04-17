#include <iostream>

int main() {
    int hp = 30;

    if (hp > 50) {
        std::cout << "Healthy" << std::endl;
    } else if (hp > 0) {
        std::cout << "Wounded" << std::endl;
    } else {
        std::cout << "Dead" << std::endl;
    }

    int count = 1;

    while (count <= 5) {
        std::cout << "Attack #" << count << "! -10 HP" << std::endl;
        count++;
    }

    std::cout << "Battle over!" << std::endl;

    int x = 1;

    while (x <= 10) {
        std::cout << x << std::endl;
    }

    int enemiesDefeated = 0;  // starts at 0

    while (enemiesDefeated < 3) {
        std::cout << "You defeated an enemy!" << std::endl;
        enemiesDefeated++;  // count goes up by 1
    }

    std::cout << "Total defeated: " << enemiesDefeated << std::endl;


    for (int row = 0; row < 5; row++) {
        for (int col = 0; col < 10; col++) {
            std::cout << ". ";
        }
        std::cout << std::endl;
    }
}
