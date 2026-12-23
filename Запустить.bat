@echo off
chcp 65001 >nul
cd /d "%~dp0"

where g++ >nul 2>nul
if errorlevel 1 (
    echo Не найден компилятор g++.
    echo Установи MinGW-w64 или MSYS2 с g++, затем запусти этот файл снова.
    echo Инструкция: https://www.msys2.org/
    pause
    exit /b 1
)

echo Компиляция программы...
g++ -std=c++17 -Wall -Wextra -o change.exe main.cpp
if errorlevel 1 (
    echo Не удалось собрать программу. Проверь сообщения об ошибках выше.
    pause
    exit /b 1
)

echo.
echo Запуск калькулятора сдачи:
echo --------------------------
change.exe
echo.
pause
