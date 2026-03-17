#include "SDL3/SDL.h"

#include <stdio.h>

int WIDTH = 960;
int HEIGHT = 720;

int main()
{
    if (!SDL_Init(SDL_INIT_VIDEO))
    {
        SDL_LogError(SDL_LOG_CATEGORY_ERROR, "Failed to initialize SDL: %s\n", SDL_GetError());

        return 1;
    }

    SDL_Window *window = NULL;

    SDL_Renderer *renderer = NULL;

    if (!SDL_CreateWindowAndRenderer("Hachidori", WIDTH, HEIGHT, 0, &window, &renderer))
    {
        SDL_LogError(SDL_LOG_CATEGORY_ERROR, "Failed to create window and renderer: %s\n", SDL_GetError());

        return 1;
    }

    bool running = true;
    while (running)
    {
        SDL_Event event;
        while (SDL_PollEvent(&event))
        {
            if (event.type == SDL_EVENT_QUIT)
            {
                running = false;
            }
        }

        SDL_SetRenderDrawColor(renderer, 30, 30, 30, SDL_ALPHA_OPAQUE);
        SDL_RenderClear(renderer);

        SDL_RenderPresent(renderer);
    }

    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);

    SDL_Quit();

    return 0;
}