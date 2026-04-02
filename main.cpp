#include <iostream>
#include <cstdint>
#include <vector>
#include <string>
#include <format>
#include "cppengine.hpp"


class GameEngine : public CppEngine::Engine3D {
public:
    GameEngine() : Engine3D(0, 0, "") {}
};

int main() {
    GameEngine Engine = GameEngine();
    Engine.Init();

    return 0;
}