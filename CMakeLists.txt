cmake_minimum_required(VERSION 3.20)
project(aoc26)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(MSVC)
    add_compile_options(/W4)
else ()
    add_compile_options(-Wall -Wextra)
endif ()

add_executable(day01 days/day01/main.cpp)
