#ifdef _WIN32
#include <windows.h>
#endif
#include <stdlib.h>
#include <GL/glut.h>
#include <math.h>

float bus_x = -45.0;
float car_x_behind = -95.0;
float opp_bus_x = 45.0;
float opp_car_x = 90.0;
float sunX   = 60.0;
float sunSpeed = 0.1;
float moonX  = -50.0;
int   isDay  = 1;
int   carRun = 1;
int trafficState = 0;

void circle(float radius, float xc, float yc, float r, float g, float b) //31c
{
    glBegin(GL_POLYGON);
    for(int i=0; i<200; i++)
    {
        glColor3f(r/255.0f, g/255.0f, b/255.0f);
        float pi = 3.1416;
        float A = (i * 2 * pi) / 200;
        float x = radius * cos(A);
        float y = radius * sin(A);
        glVertex2f(x + xc, y + yc);
    }
    glEnd();
}

void building()   //31b
{
    glLineWidth(2);

    glColor3ub(210, 120, 80);
    glBegin(GL_POLYGON);
    glVertex2f(-18, 28);
    glVertex2f(-20, 30);
    glVertex2f(-4, 30);
    glVertex2f(-6, 28);
    glEnd();

    glColor3ub(40, 40, 40);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-18, 8);
    glVertex2f(-18, 28);
    glVertex2f(-20, 30);
    glVertex2f(-4, 30);
    glVertex2f(-6, 28);
    glVertex2f(-6, 8);
    glEnd();

    glColor3ub(235, 220, 200);
    glBegin(GL_POLYGON);
    glVertex2f(-18, 28);
    glVertex2f(-6, 28);
    glVertex2f(-6, 8);
    glVertex2f(-18, 8);
    glEnd();

    if (isDay == 1)
        glColor3ub(135, 190, 255);
    else
        glColor3ub(255, 240, 150);

    glBegin(GL_POLYGON);
    glVertex2f(-17.5, 25.5);
    glVertex2f(-15.5, 25.5);
    glVertex2f(-15.5, 23.5);
    glVertex2f(-17.5, 23.5);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-17.5, 21.5);
    glVertex2f(-15.5, 21.5);
    glVertex2f(-15.5, 19.5);
    glVertex2f(-17.5, 19.5);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-17.5, 17.5);
    glVertex2f(-15.5, 17.5);
    glVertex2f(-15.5, 15.5);
    glVertex2f(-17.5, 15.5);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-17.5, 13.5);
    glVertex2f(-15.5, 13.5);
    glVertex2f(-15.5, 11.5);
    glVertex2f(-17.5, 11.5);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-8.5, 25.5);
    glVertex2f(-6.5, 25.5);
    glVertex2f(-6.5, 23.5);
    glVertex2f(-8.5, 23.5);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-8.5, 21.5);
    glVertex2f(-6.5, 21.5);
    glVertex2f(-6.5, 19.5);
    glVertex2f(-8.5, 19.5);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-8.5, 17.5);
    glVertex2f(-6.5, 17.5);
    glVertex2f(-6.5, 15.5);
    glVertex2f(-8.5, 15.5);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-8.5, 13.5);
    glVertex2f(-6.5, 13.5);
    glVertex2f(-6.5, 11.5);
    glVertex2f(-8.5, 11.5);
    glEnd();

    glColor3ub(150, 100, 80);
    glBegin(GL_POLYGON);
    glVertex2f(-13.5, 8.0);
    glVertex2f(-10.5, 8.0);
    glVertex2f(-10.5, 14.0);
    glVertex2f(-13.5, 14.0);
    glEnd();

    glColor3ub(40, 40, 40);
    glLineWidth(2.0);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-13.5, 8.0);
    glVertex2f(-10.5, 8.0);
    glVertex2f(-10.5, 14.0);
    glVertex2f(-13.5, 14.0);
    glEnd();
}
void renderText(float x, float y, const char* text) //31rdt
{
    glRasterPos2f(x, y);
    for (const char* c = text; *c != '\0'; c++)
    {
        glutBitmapCharacter(GLUT_BITMAP_HELVETICA_18, *c);
    }
}
void school()  //31scl
{
    glLineWidth(2);

    glColor3ub(232, 220, 205);
    glBegin(GL_POLYGON);
    glVertex2f(2, 8);
    glVertex2f(2, 20);
    glVertex2f(6, 20);
    glVertex2f(6, 8);
    glEnd();

    glColor3ub(232, 220, 205);
    glBegin(GL_POLYGON);
    glVertex2f(12, 20);
    glVertex2f(16, 20);
    glVertex2f(16, 8);
    glVertex2f(12, 8);
    glEnd();

    glColor3ub(237, 232, 178);
    glBegin(GL_POLYGON);
    glVertex2f(6, 20);
    glVertex2f(12, 20);
    glVertex2f(12, 8);
    glVertex2f(6, 8);
    glEnd();

    glColor3ub(200, 110, 70);
    glBegin(GL_POLYGON);
    glVertex2f(2, 20);
    glVertex2f(16, 20);
    glVertex2f(14, 22);
    glVertex2f(4, 22);
    glEnd();

    glColor3ub(40, 40, 40);
    glBegin(GL_LINE_LOOP);
    glVertex2f(2, 8);
    glVertex2f(2, 20);
    glVertex2f(4, 22);
    glVertex2f(14, 22);
    glVertex2f(16, 20);
    glVertex2f(16, 8);
    glEnd();

    glColor3ub(150, 100, 80);
    glBegin(GL_POLYGON);
    glVertex2f(8, 8);
    glVertex2f(10, 8);
    glVertex2f(10, 14);
    glVertex2f(8, 14);
    glEnd();

    glColor3ub(40, 40, 40);
    glBegin(GL_LINE_LOOP);
    glVertex2f(8, 8);
    glVertex2f(10, 8);
    glVertex2f(10, 14);
    glVertex2f(8, 14);
    glEnd();

    if (isDay == 1)
        glColor3ub(114, 181, 237);
    else
        glColor3ub(255, 240, 150);

    glBegin(GL_POLYGON);
    glVertex2f(2.5, 17.5);
    glVertex2f(5.5, 17.5);
    glVertex2f(5.5, 15.0);
    glVertex2f(2.5, 15.0);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(2.5, 13.5);
    glVertex2f(5.5, 13.5);
    glVertex2f(5.5, 11.0);
    glVertex2f(2.5, 11.0);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(12.5, 17.5);
    glVertex2f(15.5, 17.5);
    glVertex2f(15.5, 15.0);
    glVertex2f(12.5, 15.0);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(12.5, 13.5);
    glVertex2f(15.5, 13.5);
    glVertex2f(15.5, 11.0);
    glVertex2f(12.5, 11.0);
    glEnd();

    if (isDay == 1)
        glColor3ub(116, 172, 237);
    else
        glColor3ub(255, 240, 150);

    glBegin(GL_POLYGON);
    glVertex2f(6.5, 18.5);
    glVertex2f(8.5, 18.5);
    glVertex2f(8.5, 16.0);
    glVertex2f(6.5, 16.0);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(9.5, 18.5);
    glVertex2f(11.5, 18.5);
    glVertex2f(11.5, 16.0);
    glVertex2f(9.5, 16.0);
    glEnd();

    glColor3ub(232, 220, 205);
    glBegin(GL_POLYGON);
    glVertex2f(-2,20);
    glVertex2f(2,20);
    glVertex2f(2,8);
    glVertex2f(-2,8);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-2,20);
    glVertex2f(2,20);
    glVertex2f(4,22);
    glVertex2f(-2,22);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-2,22);
    glVertex2f(14,22);
    glVertex2f(14,32);
    glVertex2f(-2,32);
    glEnd();

    glColor3ub(110, 32, 32);
    glBegin(GL_POLYGON);
    glVertex2f(-4,32);
    glVertex2f(16,32);
    glVertex2f(16,34);
    glVertex2f(-4,34);
    glEnd();

    if (isDay == 1)
        glColor3ub(116, 172, 237);
    else
        glColor3ub(255, 240, 150);

    glBegin(GL_POLYGON);
    glVertex2f(0,30);
    glVertex2f(4,30);
    glVertex2f(4,24);
    glVertex2f(0,24);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(8,30);
    glVertex2f(12,30);
    glVertex2f(12,24);
    glVertex2f(8,24);
    glEnd();
}


void Hospital()  //31hsptl
{
    glColor3ub(152, 220, 235);
    glBegin(GL_POLYGON);
    glVertex2f(20, 8);
    glVertex2f(20, 28);
    glVertex2f(30, 26);
    glVertex2f(30, 8);
    glEnd();

    glColor3ub(40, 40, 40);
    glLineWidth(1.5);
    glBegin(GL_LINE_LOOP);
    glVertex2f(20, 8);
    glVertex2f(20, 28);
    glVertex2f(30, 26);
    glVertex2f(30, 8);
    glEnd();

    glColor3ub(150, 100, 80);
    glBegin(GL_POLYGON);
    glVertex2f(23, 8);
    glVertex2f(27, 8);
    glVertex2f(27, 15);
    glVertex2f(23, 15);
    glEnd();

    glColor3ub(40, 40, 40);
    glLineWidth(2.0);
    glBegin(GL_LINE_LOOP);
    glVertex2f(23, 8);
    glVertex2f(27, 8);
    glVertex2f(27, 15);
    glVertex2f(23, 15);
    glEnd();

    glColor3ub(194, 37, 37);
    glBegin(GL_POLYGON);
    glVertex2f(20.8465, 21.9196);
    glVertex2f(29.0330, 21.9586);
    glVertex2f(29.0720, 19.9314);
    glVertex2f(20.8855, 20.0094);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(24, 24);
    glVertex2f(26, 24);
    glVertex2f(26, 18);
    glVertex2f(24, 18);
    glEnd();

    glColor3ub(222, 209, 209);
    glBegin(GL_POLYGON);
    glVertex2f(30, 26);
    glVertex2f(42,26);
    glVertex2f(42,38);
    glVertex2f(25,38);
    glVertex2f(25,27);
    glEnd();

    glColor3ub(105, 67, 67);
    glLineWidth(1);
    glBegin(GL_LINE_LOOP);
    glVertex2f(30, 26);
    glVertex2f(42,26);
    glVertex2f(42,38);
    glVertex2f(25,38);
    glVertex2f(25,27);
    glEnd();

    glColor3ub(222, 209, 209);
    glBegin(GL_POLYGON);
    glVertex2f(30, 26);
    glVertex2f(42,26);
    glVertex2f(42,8);
    glVertex2f(30,8);
    glEnd();

    glColor3ub(105, 67, 67);
    glLineWidth(0.5);
    glBegin(GL_LINE_LOOP);
    glVertex2f(30, 26);
    glVertex2f(42,26);
    glVertex2f(42,8);
    glVertex2f(30,8);
    glEnd();

    glColor3ub(105, 92, 92);
    glBegin(GL_POLYGON);
    glVertex2f(23,38);
    glVertex2f(44,38);
    glVertex2f(44,40);
    glVertex2f(23,40);
    glEnd();

    glColor3ub(173, 132, 132);
    glBegin(GL_POLYGON);
    glVertex2f(25,40);
    glVertex2f(28,44);
    glVertex2f(39,44);
    glVertex2f(42,40);
    glEnd();

    glColor3ub(53, 105, 62);
    glBegin(GL_POLYGON);
    glVertex2f(28,28);
    glVertex2f(28,37);
    glVertex2f(31,37);
    glVertex2f(31,28);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(31,34);
    glVertex2f(36,34);
    glVertex2f(36,32);
    glVertex2f(31,32);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(36,37);
    glVertex2f(39,37);
    glVertex2f(39,28);
    glVertex2f(36,28);
    glEnd();

    if (isDay == 1)
        glColor3ub(70, 174, 227);
    else
        glColor3ub(255, 240, 150);

    glBegin(GL_POLYGON);
    glVertex2f(32,22);
    glVertex2f(40,22);
    glVertex2f(40,20);
    glVertex2f(32,20);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(32,18);
    glVertex2f(40,18);
    glVertex2f(40,16);
    glVertex2f(32,16);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(32,14);
    glVertex2f(40,14);
    glVertex2f(40,12);
    glVertex2f(32,12);
    glEnd();
}


void apartment()  //31aprtmnt
{
    glColor3ub(232, 220, 205);
    glBegin(GL_POLYGON);
    glVertex2f(42, 8);
    glVertex2f(42, 32);
    glVertex2f(56, 32);
    glVertex2f(56, 8);
    glEnd();

    glColor3ub(40, 40, 40);
    glLineWidth(1.5f);
    glBegin(GL_LINE_LOOP);
    glVertex2f(42, 8);
    glVertex2f(42, 32);
    glVertex2f(56, 32);
    glVertex2f(56, 8);
    glEnd();

    glColor3ub(105, 92, 92);
    glBegin(GL_POLYGON);
    glVertex2f(41.5, 32);
    glVertex2f(56.5, 32);
    glVertex2f(56.5, 34);
    glVertex2f(41.5, 34);
    glEnd();

    glColor3ub(222, 209, 209);
    glBegin(GL_POLYGON);
    glVertex2f(43, 10);
    glVertex2f(55, 10);
    glVertex2f(55, 30);
    glVertex2f(43, 30);
    glEnd();

    if (isDay == 1)
        glColor3ub(135, 190, 255);
    else
        glColor3ub(255, 240, 150);

    glBegin(GL_POLYGON);
    glVertex2f(47.5, 12);
    glVertex2f(47.5, 28);
    glVertex2f(50.5, 28);
    glVertex2f(50.5, 12);
    glEnd();
}



void ground_and_road()  //31grndr
{
    glColor3ub(120, 180, 90);
    glBegin(GL_POLYGON);
    glVertex2f(-50.0, 8.0);
    glVertex2f( 60.0, 8.0);
    glVertex2f( 60.0, 4.0);
    glVertex2f(-50.0, 4.0);
    glEnd();

    glColor3ub(60, 60, 60);
    glBegin(GL_POLYGON);
    glVertex2f(-50.0, 4.0);
    glVertex2f( 60.0, 4.0);
    glVertex2f( 60.0,-6.0);
    glVertex2f(-50.0,-6.0);
    glEnd();

    glColor3ub(240, 240, 240);
    glLineWidth(3.0);
    glBegin(GL_LINES);
    glVertex2f(-50.0, -1.0);
    glVertex2f( 60.0, -1.0);
    glEnd();

    glColor3ub(120, 180, 90);
    glBegin(GL_POLYGON);
    glVertex2f(-50.0,-6.0);
    glVertex2f( 60.0,-6.0);
    glVertex2f( 60.0,-15.0);
    glVertex2f(-50.0,-15.0);
    glEnd();

}


void tree() //31sTree
{
    glLineWidth(2);

    glColor3ub(100, 70, 40);
    glBegin(GL_POLYGON);
    glVertex2f(-28.5, 4.0);
    glVertex2f(-26.5, 4.0);
    glVertex2f(-26.5, 15.0);
    glVertex2f(-28.5, 15.0);
    glEnd();

    circle(4.0f, -27.5f, 17.0f, 40, 140, 60);
    circle(4.0f, -31.5f, 15.0f, 40, 140, 60);
    circle(4.0f, -23.5f, 15.0f, 40, 140, 60);
}


void Bus() //31bus
{
    glPushMatrix();
    glTranslatef(bus_x, -2.8f, 0);

    glColor3ub(50, 100, 200);
    glBegin(GL_POLYGON);
    glVertex2f(-5.0, 2.4);
    glVertex2f(-5.0, -2.4);
    glVertex2f(9.0, -2.4);
    glVertex2f(9.0, 2.4);
    glEnd();

    glColor3ub(70, 120, 220);
    glBegin(GL_POLYGON);
    glVertex2f(-4.5, 2.4);
    glVertex2f(8.5, 2.4);
    glVertex2f(8.0, 3.0);
    glVertex2f(-4.0, 3.0);
    glEnd();

    if (isDay == 1)
        glColor3ub(150, 200, 255);
    else
        glColor3ub(255, 240, 150);

    glBegin(GL_POLYGON);
    glVertex2f(-4.0, 1.7);
    glVertex2f(-4.0, 0.7);
    glVertex2f(-2.8, 0.7);
    glVertex2f(-2.8, 1.7);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-2.3, 1.7);
    glVertex2f(-2.3, 0.7);
    glVertex2f(-1.1, 0.7);
    glVertex2f(-1.1, 1.7);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-0.6, 1.7);
    glVertex2f(-0.6, 0.7);
    glVertex2f(0.6, 0.7);
    glVertex2f(0.6, 1.7);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(1.1, 1.7);
    glVertex2f(1.1, 0.7);
    glVertex2f(2.3, 0.7);
    glVertex2f(2.3, 1.7);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(2.8, 1.7);
    glVertex2f(2.8, 0.7);
    glVertex2f(4.0, 0.7);
    glVertex2f(4.0, 1.7);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(4.5, 1.7);
    glVertex2f(4.5, 0.7);
    glVertex2f(5.7, 0.7);
    glVertex2f(5.7, 1.7);
    glEnd();

    circle(0.7,  -3.0, -2.0, 0,   0,   0);
    circle(0.45, -3.0, -2.0, 220, 220, 220);
    circle(0.7f,   6.5, -2.0, 0,   0,   0);
    circle(0.45,  6.5, -2.0, 220, 220, 220);

    glPopMatrix();
}

void car_behind() //31bcar
{
    glPushMatrix();
    glTranslatef(car_x_behind, -3.2, 0);

    glColor3ub(255, 100, 100);
    glBegin(GL_POLYGON);
    glVertex2f(-3.0, 1.6);
    glVertex2f(-3.0, -1.6);
    glVertex2f(4.0, -1.6);
    glVertex2f(4.0, 1.0);
    glVertex2f(3.5, 1.3);
    glVertex2f(-2.5, 1.6);
    glEnd();

    if (isDay == 1)
        glColor3ub(180, 220, 255);
    else
        glColor3ub(255, 240, 150);

    glBegin(GL_POLYGON);
    glVertex2f(-1.8, 1.1);
    glVertex2f(-1.8, 0.5);
    glVertex2f(1.5, 0.5);
    glVertex2f(1.5, 1.0);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(2.0, 0.9);
    glVertex2f(2.0, 0.4);
    glVertex2f(3.2, 0.4);
    glVertex2f(3.2, 0.8);
    glEnd();

    circle(0.5f,  -2.2, -1.4, 0,   0,   0);
    circle(0.35f, -2.2, -1.4, 220, 220, 220);
    circle(0.5f,   2.8, -1.4, 0,   0,   0);
    circle(0.35f,  2.8, -1.4, 220, 220, 220);

    glPopMatrix();
}

void opp_bus() //31opbus
{
    glPushMatrix();
    glTranslatef(opp_bus_x, 2.8f, 0);
    glScalef(-1.0f, 1.0f, 1.0f);

    glColor3ub(240,80,80);
    glBegin(GL_POLYGON);
    glVertex2f(-5.0, 2.4);
    glVertex2f(-5.0, -2.4);
    glVertex2f(9.0, -2.4);
    glVertex2f(9.0, 2.4);
    glEnd();

    glColor3ub(240,80,80);
    glBegin(GL_POLYGON);
    glVertex2f(-4.5, 2.4);
    glVertex2f(8.5, 2.4);
    glVertex2f(8.0, 3.0);
    glVertex2f(-4.0, 3.0);
    glEnd();

    if (isDay == 1)
        glColor3ub(140, 190, 245);
    else
        glColor3ub(255, 240, 150);

    glBegin(GL_POLYGON);
    glVertex2f(-4.0,1.7);
    glVertex2f(-4.0,0.7);
    glVertex2f(-2.8,0.7);
    glVertex2f(-2.8,1.7);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(-2.3,1.7);
    glVertex2f(-2.3,0.7);
    glVertex2f(-1.1,0.7);
    glVertex2f(-1.1,1.7);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(-0.6,1.7);
    glVertex2f(-0.6,0.7);
    glVertex2f(0.6,0.7);
    glVertex2f(0.6,1.7);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(1.1,1.7);
    glVertex2f(1.1,0.7);
    glVertex2f(2.3,0.7);
    glVertex2f(2.3,1.7);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(2.8,1.7);
    glVertex2f(2.8,0.7);
    glVertex2f(4.0,0.7);
    glVertex2f(4.0,1.7);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(4.5,1.7);
    glVertex2f(4.5,0.7);
    glVertex2f(5.7,0.7);
    glVertex2f(5.7,1.7);
    glEnd();


    circle(0.7f,  -3.0f, -2.0f, 0,   0,   0);
    circle(0.45f, -3.0f, -2.0f, 220, 220, 220);
    circle(0.7f,   6.5f, -2.0f, 0,   0,   0);
    circle(0.45f,  6.5f, -2.0f, 220, 220, 220);

    glPopMatrix();
}

void opp_car() //31opbcar
{
    glPushMatrix();
    glTranslatef(opp_car_x, 2.5f, 0);
    glScalef(-1.0f, 1.0f, 1.0f);

    glColor3ub(40, 80, 180);
    glBegin(GL_POLYGON);
    glVertex2f(-3.0, 1.6);
    glVertex2f(-3.0, -1.6);
    glVertex2f(4.0, -1.6);
    glVertex2f(4.0, 1.0);
    glVertex2f(3.5, 1.3);
    glVertex2f(-2.5, 1.6);
    glEnd();

    if (isDay == 1)
        glColor3ub(170, 210, 245);
    else
        glColor3ub(255, 240, 150);

    glBegin(GL_POLYGON);
    glVertex2f(-1.8,1.1);
    glVertex2f(-1.8,0.5);
    glVertex2f(1.5,0.5);
    glVertex2f(1.5,1.0);
    glEnd();
    glBegin(GL_POLYGON);
    glVertex2f(2.0,0.9);
    glVertex2f(2.0,0.4);
    glVertex2f(3.2,0.4);
    glVertex2f(3.2,0.8);
    glEnd();


    circle(0.5f,  -2.2f, -1.4f, 0,   0,   0);
    circle(0.35f, -2.2f, -1.4f, 220, 220, 220);
    circle(0.5f,   2.8f, -1.4f, 0,   0,   0);
    circle(0.35f,  2.8f, -1.4f, 220, 220, 220);

    glPopMatrix();
}




void move_objects(int value) //31mvob
{
    if (carRun)
    {
        bus_x        += 0.2f;
        car_x_behind += 0.2f;
        opp_bus_x    -= 0.2f;
        opp_car_x    -= 0.2f;
    }

    if(bus_x > 65)        bus_x = -55;
    if(car_x_behind > 65) car_x_behind = -60;
    if(opp_bus_x < -55)   opp_bus_x = 65;
    if(opp_car_x < -60)   opp_car_x = 60;


    float speed = sunSpeed;

    if (isDay)
    {
        sunX -= speed;
        if (sunX < -55.0)
        {
            isDay = 0;
            moonX = -55.0;
        }
    }
    else
    {
        moonX += speed;
        if (moonX > 65.0)
        {
            isDay = 1;
            sunX = 65.0;
        }
    }

    glutPostRedisplay();
    glutTimerFunc(30, move_objects, 0);
}

void tower() //31twr
{
    glColor3ub(80, 80, 120);
    glLineWidth(4);

    glBegin(GL_LINES);
    glVertex2f(-45, 8);
    glVertex2f(-41, 32);
    glVertex2f(-37, 8);
    glVertex2f(-41, 32);

    glVertex2f(-43, 16);
    glVertex2f(-39, 16);

    glVertex2f(-42, 24);
    glVertex2f(-40, 24);

    glVertex2f(-43, 16);
    glVertex2f(-39, 8);
    glVertex2f(-39, 16);
    glVertex2f(-43, 8);
    glEnd();
}
void tall_tower() //31Ttwr
{
    glColor3ub(100, 100, 160);
    glLineWidth(3);

    glBegin(GL_LINES);
    glVertex2f(-35, 8);
    glVertex2f(-31, 40);
    glVertex2f(-27, 8);
    glVertex2f(-31, 40);

    glVertex2f(-33, 18);
    glVertex2f(-29, 18);

    glVertex2f(-32, 28);
    glVertex2f(-30, 28);

    glVertex2f(-33, 18);
    glVertex2f(-29, 8);
    glVertex2f(-29, 18);
    glVertex2f(-33, 8);
    glEnd();
}
void lampPost() //31lmp
{
    glColor3ub(115,115,115);

    glBegin(GL_POLYGON);
    glVertex2f(47.5, 4.0);
    glVertex2f(48.0, 4.0);
    glVertex2f(48.0,16.0);
    glVertex2f(47.5,16.0);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(48.0,15.5);
    glVertex2f(52.0,15.5);
    glVertex2f(52.0,16.0);
    glVertex2f(48.0,16.0);
    glEnd();

    if (isDay == 1)
        glColor3ub(120,120,120);
    else
        glColor3ub(255,220,120);

    glBegin(GL_POLYGON);
    glVertex2f(51.0,15.0);
    glVertex2f(52.0,15.0);
    glVertex2f(52.0,14.0);
    glVertex2f(51.0,14.0);
    glEnd();

    glColor3ub(115,115,115);
    glBegin(GL_POLYGON);
    glVertex2f(18.0, 4.0);
    glVertex2f(18.5, 4.0);
    glVertex2f(18.5,16.0);
    glVertex2f(18.0,16.0);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(18.5,15.5);
    glVertex2f(22.5,15.5);
    glVertex2f(22.5,16.0);
    glVertex2f(18.5,16.0);
    glEnd();

    if (isDay == 1)
        glColor3ub(120,120,120);
    else
        glColor3ub(255,220,120);

    glBegin(GL_POLYGON);
    glVertex2f(21.5,15.0);
    glVertex2f(22.5,15.0);
    glVertex2f(22.5,14.0);
    glVertex2f(21.5,14.0);
    glEnd();

    glColor3ub(115,115,115);
    glBegin(GL_POLYGON);
    glVertex2f(-5.0, 4.0);
    glVertex2f(-4.5,4.0);
    glVertex2f(-4.5,16.0);
    glVertex2f(-5.0,16.0);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-4.5,15.5);
    glVertex2f(-0.5,15.5);
    glVertex2f(-0.5,16.0);
    glVertex2f(-4.5,16.0);
    glEnd();

    if (isDay == 1)
        glColor3ub(120,120,120);
    else
        glColor3ub(255,220,120);

    glBegin(GL_POLYGON);
    glVertex2f(-1.5,15.0);
    glVertex2f(-0.5,15.0);
    glVertex2f(-0.5,14.0);
    glVertex2f(-1.5,14.0);
    glEnd();

    glColor3ub(115,115,115);
    glBegin(GL_POLYGON);
    glVertex2f(-36.0, 4.0);
    glVertex2f(-35.5,4.0);
    glVertex2f(-35.5,16.0);
    glVertex2f(-36.0,16.0);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-35.5,15.5);
    glVertex2f(-31.5,15.5);
    glVertex2f(-31.5,16.0);
    glVertex2f(-35.5,16.0);
    glEnd();

    if (isDay == 1)
        glColor3ub(120,120,120);
    else
        glColor3ub(255,220,120);

    glBegin(GL_POLYGON);
    glVertex2f(-32.5,15.0);
    glVertex2f(-31.5,15.0);
    glVertex2f(-31.5,14.0);
    glVertex2f(-32.5,14.0);
    glEnd();
}


void trafficLight() //31tfl
{
    glColor3ub(70, 70, 70);
    glBegin(GL_POLYGON);
    glVertex2f(53.5, 4.0);
    glVertex2f(54.0, 4.0);
    glVertex2f(54.0, 20.0);
    glVertex2f(53.5, 20.0);
    glEnd();

    glColor3ub(30, 30, 30);
    glBegin(GL_POLYGON);
    glVertex2f(52.0, 17.0);
    glVertex2f(55.5, 17.0);
    glVertex2f(55.5, 21.5);
    glVertex2f(52.0, 21.5);
    glEnd();

    if (trafficState == 1)
        circle(0.7f, 53.75f, 20.8f, 255, 0, 0);
    else
        circle(0.7f, 53.75f, 20.8f, 120, 40, 40);

    circle(0.7f, 53.75f, 19.3f, 120, 120, 40);

    if (trafficState == 2)
        circle(0.7f, 53.75f, 17.8f, 0, 255, 0);
    else
        circle(0.7f, 53.75f, 17.8f, 40, 120, 40);
}

void bigTree() //31btree
{
    glLineWidth(2);

    glColor3ub(100, 70, 40);
    glBegin(GL_POLYGON);
    glVertex2f(56.0, 4.0);
    glVertex2f(58.0, 4.0);
    glVertex2f(58.0, 18.0);
    glVertex2f(56.0, 18.0);
    glEnd();

    glColor3ub(40, 140, 60);
    circle(6.0f, 57.0f, 24.0f, 40,140,60);
    circle(5.0f, 53.0f, 20.0f, 40,140,60);
    circle(5.0f, 61.0f, 20.0f, 40,140,60);
}

void bench() //31bnch
{
    glColor3ub(180, 120, 70);
    glBegin(GL_POLYGON);
    glVertex2f(-5.0, -9.0);
    glVertex2f( 3.0, -9.0);
    glVertex2f( 3.0, -8.0);
    glVertex2f(-5.0, -8.0);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-4.8, -8.0);
    glVertex2f( 2.8, -8.0);
    glVertex2f( 2.8, -6.0);
    glVertex2f(-4.8, -6.0);
    glEnd();

    glColor3ub(150, 100, 60);
    glBegin(GL_LINES);
    glVertex2f(-4.7, -7.5);
    glVertex2f(2.7, -7.5);
    glVertex2f(-4.7, -6.8);
    glVertex2f(2.7, -6.8);
    glEnd();

    glColor3ub(80, 80, 80);
    glBegin(GL_POLYGON);
    glVertex2f(-4.5, -9.0);
    glVertex2f(-4.0, -9.0);
    glVertex2f(-4.0,-11.0);
    glVertex2f(-4.5,-11.0);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(2.5, -9.0);
    glVertex2f(3.0, -9.0);
    glVertex2f(3.0,-11.0);
    glVertex2f(2.5,-11.0);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-4.7,-11.0);
    glVertex2f(-3.8,-11.0);
    glVertex2f(-3.8,-11.3);
    glVertex2f(-4.7,-11.3);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(2.3,-11.0);
    glVertex2f(3.2,-11.0);
    glVertex2f(3.2,-11.3);
    glVertex2f(2.3,-11.3);
    glEnd();
}

void park() //31prk
{
    glColor3ub(180, 120, 70);
    glBegin(GL_POLYGON);
    glVertex2f(-31.0f, -9.0f);
    glVertex2f(-23.0f, -9.0f);
    glVertex2f(-23.0f, -8.0f);
    glVertex2f(-31.0f, -8.0f);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-30.8f, -8.0f);
    glVertex2f(-23.2f, -8.0f);
    glVertex2f(-23.2f, -6.0f);
    glVertex2f(-30.8f, -6.0f);
    glEnd();

    glColor3ub(150, 100, 60);
    glBegin(GL_LINES);
    glVertex2f(-30.7f, -7.5f);
    glVertex2f(-23.3f, -7.5f);
    glVertex2f(-30.7f, -6.8f);
    glVertex2f(-23.3f, -6.8f);
    glEnd();

    glColor3ub(80, 80, 80);
    glBegin(GL_POLYGON);
    glVertex2f(-30.5f, -9.0f);
    glVertex2f(-30.0f, -9.0f);
    glVertex2f(-30.0f,-11.0f);
    glVertex2f(-30.5f,-11.0f);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-24.0f, -9.0f);
    glVertex2f(-23.5f, -9.0f);
    glVertex2f(-23.5f,-11.0f);
    glVertex2f(-24.0f,-11.0f);
    glEnd();

    glColor3ub(180, 120, 70);
    glBegin(GL_POLYGON);
    glVertex2f(16.2f, -9.0f);
    glVertex2f(24.2f, -9.0f);
    glVertex2f(24.2f, -8.0f);
    glVertex2f(16.2f, -8.0f);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(16.4f, -8.0f);
    glVertex2f(24.0f, -8.0f);
    glVertex2f(24.0f, -6.0f);
    glVertex2f(16.4f, -6.0f);
    glEnd();

    glColor3ub(150, 100, 60);
    glBegin(GL_LINES);
    glVertex2f(16.5f, -7.5f);
    glVertex2f(23.9f, -7.5f);
    glVertex2f(16.5f, -6.8f);
    glVertex2f(23.9f, -6.8f);
    glEnd();

    glColor3ub(80, 80, 80);
    glBegin(GL_POLYGON);
    glVertex2f(16.7f, -9.0f);
    glVertex2f(17.2f, -9.0f);
    glVertex2f(17.2f,-11.0f);
    glVertex2f(16.7f,-11.0f);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(23.2f, -9.0f);
    glVertex2f(23.7f, -9.0f);
    glVertex2f(23.7f,-11.0f);
    glVertex2f(23.2f,-11.0f);
    glEnd();

    glColor3ub(180, 120, 70);
    glBegin(GL_POLYGON);
    glVertex2f(36.0f, -9.0f);
    glVertex2f(44.0f, -9.0f);
    glVertex2f(44.0f, -8.0f);
    glVertex2f(36.0f, -8.0f);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(36.2f, -8.0f);
    glVertex2f(43.8f, -8.0f);
    glVertex2f(43.8f, -6.0f);
    glVertex2f(36.2f, -6.0f);
    glEnd();

    glColor3ub(150, 100, 60);
    glBegin(GL_LINES);
    glVertex2f(36.3f, -7.5f);
    glVertex2f(43.7f, -7.5f);
    glVertex2f(36.3f, -6.8f);
    glVertex2f(43.7f, -6.8f);
    glEnd();

    glColor3ub(80, 80, 80);
    glBegin(GL_POLYGON);
    glVertex2f(36.5f, -9.0f);
    glVertex2f(37.0f, -9.0f);
    glVertex2f(37.0f,-11.0f);
    glVertex2f(36.5f,-11.0f);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(43.0f, -9.0f);
    glVertex2f(43.5f, -9.0f);
    glVertex2f(43.5f,-11.0f);
    glVertex2f(43.0f,-11.0f);
    glEnd();


    glColor3ub(40, 110, 70);
    glBegin(GL_POLYGON);
    glVertex2f(-40.0f, -9.0f);
    glVertex2f(-37.0f, -9.0f);
    glVertex2f(-37.0f, -6.0f);
    glVertex2f(-40.0f, -6.0f);
    glEnd();

    glColor3ub(20, 60, 40);
    glLineWidth(2.0f);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-40.0f, -9.0f);
    glVertex2f(-37.0f, -9.0f);
    glVertex2f(-37.0f, -6.0f);
    glVertex2f(-40.0f, -6.0f);
    glEnd();

    glColor3ub(50, 130, 85);
    glBegin(GL_POLYGON);
    glVertex2f(-40.2f, -6.0f);
    glVertex2f(-36.8f, -6.0f);
    glVertex2f(-36.8f, -5.7f);
    glVertex2f(-40.2f, -5.7f);
    glEnd();

    glColor3ub(20, 60, 40);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-40.2f, -6.0f);
    glVertex2f(-36.8f, -6.0f);
    glVertex2f(-36.8f, -5.7f);
    glVertex2f(-40.2f, -5.7f);
    glEnd();




    glColor3ub(100, 70, 40);
    glBegin(GL_POLYGON);
    glVertex2f(-34.0f, -6.0f);
    glVertex2f(-33.5f, -6.0f);
    glVertex2f(-33.5f, -3.5f);
    glVertex2f(-34.0f, -3.5f);
    glEnd();
    glColor3ub(40, 140, 60);
    circle(1.5f, -33.75f, -2.0f, 40,140,60);

    glColor3ub(100, 70, 40);
    glBegin(GL_POLYGON);
    glVertex2f(-18.0f, -6.0f);
    glVertex2f(-17.5f, -6.0f);
    glVertex2f(-17.5f, -3.5f);
    glVertex2f(-18.0f, -3.5f);
    glEnd();
    glColor3ub(40, 140, 60);
    circle(1.5f, -17.75f, -2.0f, 40,140,60);

    glColor3ub(100, 70, 40);
    glBegin(GL_POLYGON);
    glVertex2f(  2.0f, -6.0f);
    glVertex2f(  2.5f, -6.0f);
    glVertex2f(  2.5f, -3.5f);
    glVertex2f(  2.0f, -3.5f);
    glEnd();
    glColor3ub(40, 140, 60);
    circle(1.5f, 2.25f, -2.0f, 40,140,60);

    glColor3ub(100, 70, 40);
    glBegin(GL_POLYGON);
    glVertex2f( 22.0f, -6.0f);
    glVertex2f( 22.5f, -6.0f);
    glVertex2f( 22.5f, -3.5f);
    glVertex2f( 22.0f, -3.5f);
    glEnd();
    glColor3ub(40, 140, 60);
    circle(1.5f, 22.25f, -2.0f, 40,140,60);

    glColor3ub(100, 70, 40);
    glBegin(GL_POLYGON);
    glVertex2f( 42.0f, -6.0f);
    glVertex2f( 42.5f, -6.0f);
    glVertex2f( 42.5f, -3.5f);
    glVertex2f( 42.0f, -3.5f);
    glEnd();
    glColor3ub(40, 140, 60);
    circle(1.5f, 42.25f, -2.0f, 40,140,60);

    circle(0.4f, -27.0f, -12.5f, 220, 60, 60);
    circle(0.3f, -28.0f, -12.0f, 255,100,100);
    circle(0.3f, -26.0f, -12.0f, 255,180,120);
    circle(0.3f, -27.5f, -13.2f, 255,220,180);
    circle(0.3f, -26.5f, -13.3f, 200,255,160);

    circle(0.4f,  20.2f, -12.5f, 240,180, 60);
    circle(0.3f,  19.2f, -12.0f, 255,220,120);
    circle(0.3f,  21.2f, -12.0f, 255,200,160);
    circle(0.3f,  19.5f, -13.4f, 220,120,180);
    circle(0.3f,  21.0f, -13.3f, 200,255,200);

    circle(0.4f,  40.0f, -12.5f, 180, 80,200);
    circle(0.3f,  39.0f, -12.0f, 220,120,220);
    circle(0.3f,  41.0f, -12.0f, 200,160,255);
    circle(0.3f,  39.3f, -13.4f, 255,150,200);
    circle(0.3f,  40.8f, -13.4f, 255,220,255);

}

void parkLamps() //31prkLmp
{

    glColor3ub(10, 70, 80);
    glBegin(GL_POLYGON);
    glVertex2f(-16.0f, -10.8f);
    glVertex2f(-14.0f, -10.8f);
    glVertex2f(-14.0f, -10.2f);
    glVertex2f(-16.0f, -10.2f);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(-15.3f, -10.2f);
    glVertex2f(-14.7f, -10.2f);
    glVertex2f(-14.7f,  -6.2f);
    glVertex2f(-15.3f,  -6.2f);
    glEnd();

    glColor3ub(30, 120, 110);
    glBegin(GL_POLYGON);
    glVertex2f(-18.0f, -6.2f);
    glVertex2f(-12.0f, -6.2f);
    glVertex2f(-12.0f, -5.6f);
    glVertex2f(-18.0f, -5.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glVertex2f(-17.2f, -6.2f);
    glVertex2f(-15.8f, -6.2f);
    glVertex2f(-16.5f, -7.0f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glVertex2f(-14.2f, -6.2f);
    glVertex2f(-12.8f, -6.2f);
    glVertex2f(-13.5f, -7.0f);
    glEnd();

    if (isDay == 1)
    {
        circle(0.4f, -16.5f, -7.3f, 120,120,120);
        circle(0.4f, -13.5f, -7.3f, 120,120,120);
    }
    else
    {
        circle(0.4f, -16.5f, -7.3f, 255,220,120);
        circle(0.4f, -13.5f, -7.3f, 255,220,120);
    }

    glColor3ub(10, 70, 80);
    glBegin(GL_POLYGON);
    glVertex2f( 9.5f, -10.8f);
    glVertex2f(11.5f, -10.8f);
    glVertex2f(11.5f, -10.2f);
    glVertex2f( 9.5f, -10.2f);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(10.2f, -10.2f);
    glVertex2f(10.8f, -10.2f);
    glVertex2f(10.8f,  -6.2f);
    glVertex2f(10.2f,  -6.2f);
    glEnd();

    glColor3ub(30, 120, 110);
    glBegin(GL_POLYGON);
    glVertex2f( 7.5f, -6.2f);
    glVertex2f(13.5f, -6.2f);
    glVertex2f(13.5f, -5.6f);
    glVertex2f( 7.5f, -5.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glVertex2f( 8.3f, -6.2f);
    glVertex2f( 9.7f, -6.2f);
    glVertex2f( 9.0f, -7.0f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glVertex2f(11.3f, -6.2f);
    glVertex2f(12.7f, -6.2f);
    glVertex2f(12.0f, -7.0f);
    glEnd();


    if (isDay == 1)
    {
        circle(0.4f,  9.0f, -7.3f, 120,120,120);
        circle(0.4f, 12.0f, -7.3f, 120,120,120);
    }
    else
    {
        circle(0.4f,  9.0f, -7.3f, 255,220,120);
        circle(0.4f, 12.0f, -7.3f, 255,220,120);
    }

    glColor3ub(10, 70, 80);
    glBegin(GL_POLYGON);
    glVertex2f(29.0f, -10.8f);
    glVertex2f(31.0f, -10.8f);
    glVertex2f(31.0f, -10.2f);
    glVertex2f(29.0f, -10.2f);
    glEnd();

    glBegin(GL_POLYGON);
    glVertex2f(29.7f, -10.2f);
    glVertex2f(30.3f, -10.2f);
    glVertex2f(30.3f,  -6.2f);
    glVertex2f(29.7f,  -6.2f);
    glEnd();

    glColor3ub(30, 120, 110);
    glBegin(GL_POLYGON);
    glVertex2f(27.0f, -6.2f);
    glVertex2f(33.0f, -6.2f);
    glVertex2f(33.0f, -5.6f);
    glVertex2f(27.0f, -5.6f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glVertex2f(27.8f, -6.2f);
    glVertex2f(29.2f, -6.2f);
    glVertex2f(28.5f, -7.0f);
    glEnd();

    glBegin(GL_TRIANGLES);
    glVertex2f(30.8f, -6.2f);
    glVertex2f(32.2f, -6.2f);
    glVertex2f(31.5f, -7.0f);
    glEnd();

    if (isDay == 1)
    {
        circle(0.4f, 28.5f, -7.3f, 120,120,120);
        circle(0.4f, 31.5f, -7.3f, 120,120,120);
    }
    else
    {
        circle(0.4f, 28.5f, -7.3f, 255,220,120);
        circle(0.4f, 31.5f, -7.3f, 255,220,120);
    }
}


void display() //31dsp
{
    if (isDay)
    {
        glClearColor(0.5f, 0.8f, 1.0f, 1.0f);
    }
    else
    {
        glClearColor(0.02f, 0.02f, 0.10f, 1.0f);
    }
    glClear(GL_COLOR_BUFFER_BIT);


    if (isDay)
    {
        circle(3.5f, sunX, 58.0f, 255, 255,   0);
    }
    else
    {
        circle(3.5f, moonX, 58.0f, 230, 230, 255);
    }

    if (isDay)
    {
        glColor3f(1.0f, 1.0f, 1.0f);

        circle(3.6f, -25.0f, 50.0f, 255,255,255); //31cld
        circle(2.7f, -29.0f, 50.0f, 255,255,255);
        circle(2.7f, -22.0f, 50.0f, 255,255,255);

        circle(2.9f,  6.0f, 55.0f, 255,255,255);
        circle(2.0f,  9.0f, 55.0f, 255,255,255);
        circle(2.1f,  3.0f, 55.0f, 255,255,255);

        circle(2.1f, 30.0f, 57.0f, 255,255,255);
        circle(1.5f, 32.0f, 57.0f, 255,255,255);
        circle(1.5f, 28.0f, 57.0f, 255,255,255);
    }
    else
    {
        glPointSize(2.0f);
        glBegin(GL_POINTS);
        glColor3f(1.0f, 1.0f, 1.0f);
        glVertex2f(-40.0f, 60.0f);
        glVertex2f(-20.0f, 55.0f);
        glVertex2f(  0.0f, 58.0f);
        glVertex2f( 20.0f, 62.0f);
        glVertex2f( 40.0f, 57.0f);
        glEnd();
    }

    building();
    school();
    glColor3f(0.1f, 0.1f, 0.1f);
    renderText(6.0f, 20.3f, "SCHOOL");

    Hospital();
    glColor3f(0.1f, 0.1f, 0.1f);
    renderText(30.0f, 40.8f, "HOSPITAL");

    apartment();
    ground_and_road();
    tall_tower();
    tree();
    tower();
    bigTree();
    lampPost();
    trafficLight();
    Bus();
    car_behind();
    opp_bus();
    opp_car();
    bench();
    park();
    parkLamps();

    glFlush();
}

void handleMouse(int button, int state, int x, int y) //31mouse
{
    if (state != GLUT_DOWN) return;

    if (button == GLUT_RIGHT_BUTTON) {
        sunSpeed = 0.3;
    }
    else if (button == GLUT_LEFT_BUTTON) {
        sunSpeed = 0.0;
    }
}

void handleKeypress(unsigned char key, int x, int y) //31key
{
    switch(key)
    {
    case 'r':
    case 'R':
        carRun = 0;
        trafficState = 1;
        break;

    case 'g':
    case 'G':
        carRun = 1;
        trafficState = 2;
        break;

    case 27:
        exit(0);
    }
}



int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitWindowSize(1400, 800);
    glutCreateWindow("Smart city");
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-50, 60, -15, 65);
    glutDisplayFunc(display);
    glutKeyboardFunc(handleKeypress);
    glutMouseFunc(handleMouse);
    glutTimerFunc(30, move_objects, 0);
    glutMainLoop();
    return 0;
}
