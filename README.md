# Smart City Scene with Day-Night Cycle (OpenGL/GLUT)

An animated 2D city scene written in C++ with OpenGL and GLUT. Buses and cars drive in both directions, the sun crosses the sky and sets, and the city switches to night: the sky turns dark, the moon and stars come out, and windows and street lamps light up. You control the traffic with the keyboard and the sky with the mouse.

Individual project for the Computer Graphics course at American International University-Bangladesh (AIUB), Fall 2025-26.

![Animated demo](screenshots/demo.gif)

| Day | Night |
|---|---|
| ![Day](screenshots/day.png) | ![Night](screenshots/night.png) |

## Features
- **19 objects** built from polygons, lines, points and circles: school, hospital, apartment, office building, two towers, trees, park benches, lamp posts, park lamps, a traffic light, a road and clouds
- **Moving traffic:** two buses and two cars drive in opposite lanes and loop back when they leave the screen
- **Automatic day-night cycle:** the sun moves across the sky, then night begins with a dark sky, moon and stars
- **Night lighting:** building windows, vehicle windows, street lamps and park lamps change colour at night
- **Interaction** with the keyboard and mouse (see Controls)

## Controls
| Input | What it does |
|---|---|
| `R` | Red light: all vehicles stop |
| `G` | Green light: vehicles start moving again |
| Left click | Pause the sun or moon |
| Right click | Speed up the sun or moon |
| `Esc` | Close the program |

## Graphics concepts used
- 2D modelling with `GL_POLYGON`, `GL_LINES`, `GL_LINE_LOOP`, `GL_TRIANGLES` and `GL_POINTS`
- Circles drawn with trigonometry (`cos` and `sin`)
- Transformations: `glTranslatef` to move vehicles and `glScalef` to mirror the vehicles in the opposite lane
- `glPushMatrix` and `glPopMatrix` to keep each vehicle's movement separate
- Timer-based animation with `glutTimerFunc`, updating every 30 ms
- Keyboard and mouse events with `glutKeyboardFunc` and `glutMouseFunc`
- Text on screen with `glutBitmapCharacter`
- An orthographic 2D view with `gluOrtho2D`

## How to run

**Windows (Code::Blocks)**
1. Install Code::Blocks with the MinGW compiler, and set up freeglut.
2. Create a new **GLUT project** and replace `main.cpp` with the code from `smart_city.cpp`.
3. Click **Build and run**.

**Linux**
```bash
sudo apt install freeglut3-dev
g++ smart_city.cpp -o smart_city -lglut -lGLU -lGL
./smart_city
```

## Code structure
Each object has its own drawing function, and `display()` draws them in order from the sky to the park:

| Function | Draws |
|---|---|
| `circle()` | Helper used for the sun, moon, clouds, wheels and trees |
| `building()`, `school()`, `Hospital()`, `apartment()` | Buildings |
| `tower()`, `tall_tower()` | Towers |
| `ground_and_road()` | Grass, road and lane marking |
| `Bus()`, `car_behind()`, `opp_bus()`, `opp_car()` | Vehicles |
| `tree()`, `bigTree()`, `park()`, `bench()` | Trees and park |
| `lampPost()`, `parkLamps()`, `trafficLight()` | Lights |
| `move_objects()` | Animation: moves vehicles and the sun or moon |
| `handleKeypress()`, `handleMouse()` | User input |

The full project report, with the object list and function IDs, is in [`docs/Smart_City_OpenGL_Report.pdf`](docs/Smart_City_OpenGL_Report.pdf).

## Tools
C++, OpenGL, GLUT (freeglut), Code::Blocks
