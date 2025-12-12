#include <iostream>
#include <fstream>
#include <string>

#include "safe.h"

int main()
{
    int nullZaehler{};
    int startPosition{ 50 };
    std::string instruction{};  
    std::fstream  inputDatei("/home/crf/Advent-of-Code-2025/Day-1/input.txt", std::ios::in);

    while ( std::getline(inputDatei, instruction) )
    {
        Instruction currentInst;
        currentInst.distance = std::stoi( instruction.substr(1) );
        currentInst.direction = instruction.at(0);  

        //Part 1
        // if (currentInst.direction == 'L')
        // {
        //     startPosition = (( (startPosition - currentInst.distance) % 100) + 100) % 100;
        // }

        // else 
        // {
        //     startPosition = (( (startPosition + currentInst.distance) % 100) + 100) % 100;
        // }

        // if (startPosition == 0)
        // {
        //     ++nullZaehler;
        // }

        //Part 2
        for (int index{}; index < currentInst.distance; ++index)
        {
            if (currentInst.direction == 'L')
            {
                startPosition = (((startPosition - 1) % 100) + 100) % 100;
            }

            else
            {
                startPosition = (((startPosition + 1) % 100) + 100) % 100;
            }

            if (startPosition == 0)
            {
                ++nullZaehler;
            }
        }
    }

    std::cout << nullZaehler << '\n';

    return 0;
}