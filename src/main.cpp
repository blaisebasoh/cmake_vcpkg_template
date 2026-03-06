#include "raylib.h"
#include <stdio.h>

int main(){
  InitWindow(800, 600, "Game Window");
  while (!WindowShouldClose()) {
    BeginDrawing();
    ClearBackground(RAYWHITE);
    DrawText("Hello, Ray Window!", 40, 300, 50, BLUE);
    EndDrawing();
  }
  printf("Hello, World!");
  return 0;

}