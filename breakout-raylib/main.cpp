#include "raylib.h"

int main()
{
    InitWindow(800, 600, "My Raylib Pong");
    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(BLACK);
        DrawText("Breakout starting soon!", 200, 250, 40, RAYWHITE);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}