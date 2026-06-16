#include <allegro5/allegro_primitives.h>

typedef struct {
    int running;

    int frame;
    int movement;
    double sprite_timer;
    double sprite_delay;

} GameState;
