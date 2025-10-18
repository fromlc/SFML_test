// sfml_tutorial_vs.cpp : SFML with Visual Studio
//      https://www.sfml-dev.org/tutorials/2.5/start-vc.php
//
#include "SFML/Graphics.hpp"

int main()
{
    // create new window, units are pixels
    // top left: (0,0)
    // bottom right: (w, h)
    const int wWidth = 200;
    const int wHeight = 200;
    sf::RenderWindow window(sf::VideoMode(wWidth, wHeight), "SFML works");

    // make circle shape
    sf::CircleShape circle(100.f);          // circle with radius 100
    circle.setFillColor(sf::Color::Green);
    //circle.setFillColor(sf::Color(r, g, b));
    
    // main loop - for each frame while window is open
    while (window.isOpen())
    {
        // event handling
        sf::Event event;
        while (window.pollEvent(event))
        {
            // this event triggers on click window close icon
            if (event.type == sf::Event::Closed)
            { 
                window.close();
            }
        }

        // basic rendering function calls
        window.clear();
        window.draw(circle);
        window.display();
    }

    return 0;
}


