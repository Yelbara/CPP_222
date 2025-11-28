#include "Zombie.hpp"

Zombie* newZombie( std::string name )
{
    Zombie *n_Zombie = new Zombie(name);
    return(n_Zombie);
}