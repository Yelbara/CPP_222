#include "Zombie.hpp"

int main()
{

    Zombie* heap_zombie = newZombie("Walker");
    heap_zombie->announce();
    randomChump("RICK");
    delete heap_zombie;
    return 0;
}