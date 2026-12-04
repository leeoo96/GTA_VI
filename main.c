#include <stdio.h>

struct p {
    char nom = 'J';
    float vx = 0.0f;
    float vy = 0.0f;
    int pv = 5;
    int x = 0;
    int y = 0;
    float argent = 0.0f;
};

    void presentation (char c, float vx, float vy, int pv, int x, int y, float argent) {
        printf("Bonjour, je m'appelle %c \n, c");
        printf("Je suis à la position (%d, %d) \n", x, y);
        printf("J'ai %.2f dollars sur moi \n", argent);
    }

    void deplacer(int* px, int* py) {
        *px = *px + 1;
        *py = *py + 1;
    }

    int main () {

struct p jason = {'J', 0.0f, 0.0f};

    //definition d'un personnage
    char nom = 'J';
    float vx = 0.0f;
    float vy = 0.0f;
    int pv = 5;
    int x = 0;
    int y = 0;
    float argent = 0.0f;

    presentation (nom, vx, vy, pv, x , y , argent);

    deplacer (&x, &y);

    presentation (nom, vx, vy, pv, x , y , argent);




    return 0;
}