/*
Vinora Engine -- simple and portable visual novels engine.

Copyright (c) 2025 Evgeniy "Parthen" Parfenyuk <parthen [at] riseup.net>

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 3 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <https://www.gnu.org/licenses/>.
*/

#include <raylib.h>
#include <string.h>

int main(void)
{
    const int screenWidth = 800;
    const int screenHeight = 600;

    InitWindow(screenWidth, screenHeight,
               "Vinora Engine");

    SetTargetFPS(60);   
    
    char *text = "Hello, World!";
    while (!WindowShouldClose())   
    {
        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawText(text, screenWidth/2  - (strlen(text)*40/2)/2,
                           screenHeight/2 - 40, 40, GRAY);

        EndDrawing();
    }

    CloseWindow(); 

    return 0;
}
