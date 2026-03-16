cmake_minimum_required(VERSION 3.20)

project(hachidori LANGUAGES C)

set(CMAKE_C_STANDARD 23)

add_executable(
    hachidori
    src/main.c
)

find_package(SDL3 REQUIRED)

target_link_libraries(hachidori SDL3::SDL3)

target_include_directories(hachidori PRIVATE inc)