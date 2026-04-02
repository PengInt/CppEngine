#ifndef CPPENGINE_H
#define CPPENGINE_H

#include <iostream>
#include <string>
#include "raylib.h"


/*class CppEngine {
public:
    const std::string version = "1.0.0";
private:
    const std::string name = "C++ Engine " + version;
    void trueInit(int w, int h, std::string title) {

    }
public:
    void init(int w, int h, std::string title) { trueInit(w, h, title); }
    void init(int w, int h)  { trueInit(w, h, name); }
    void init(std::string title) { trueInit(640, 640, title); }
    void init()  { trueInit(640, 640, name); }
};*/

namespace CppEngine {
    namespace Info {
        const std::string version = "1.0.0";
    }
    class Engine3D {
    protected:
        int Width, Height;
        std::string Title;
        int TargetFPS = 60;
    public:
        Engine3D(int w, int h, std::string title) {
            if (w == 0) w = 640;
            if (h == 0) h = 640;
            if (title == "") title = Info::version;
            Width = w; Height = h; Title = title;
        }
        virtual void Init() final {
            ChangeDirectory("C:/Users/gommet/cpp Projects/CppEngine");
            InitWindow(Width, Height, Title.c_str());
            SetTargetFPS(TargetFPS);
            while (!WindowShouldClose()) {
                BeginDrawing();
                    ClearBackground({0, 0, 0, 255});
                EndDrawing();
            }
            CloseWindow();
        }
    };
}

#endif