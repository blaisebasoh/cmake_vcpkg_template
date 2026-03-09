#include "raylib.h"
#include "raymath.h"
#include "stb_perlin.h"

#include <iostream>

#define RAYGUI_IMPLEMENTATION
#include "raygui.h"

bool showMessageBox = false;
int startX = 100;
int main() {
  InitWindow(800, 600, "Game Window");
  SetTargetFPS(60);
  while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(GetColor(GuiGetStyle(DEFAULT, BACKGROUND_COLOR)));
    if (GuiButton((Rectangle){24, 24, 120, 30}, "#191#Show Message"))
      showMessageBox = true;
    if (showMessageBox) {
      int result =
          GuiMessageBox((Rectangle){85, 70, 250, 100}, "#191#Message Box",
                        "Hi! This is a message!", "Nice;Cool");
      if (result >= 0)
        showMessageBox = false;
    }
    DrawText("Hello, Ray Window!", 40, 300, 50, BLUE);
    EndDrawing();
  }
  return 0;
}