#include <GL/glut.h>
#include <math.h>


void drawCartecius(){
    gILineWidth(1.0);
    glColor3f(0.0, 0.0, 0.0);
    glBegin(GL_LINES)

    glVertex3f(-50.0,0.0,0.0);
    glVrtex3f(50.0,0.0,0.0);


    glVertex3f(0.0,-50.0,0.0)
    glVertex3f(0.0,50.0,0.0);


    glVertex3f(0.0,0.0,-50.0);
    glvertex3f(0.0,0.0,50.0);
    glEnd();
}
float tick = 0.0;

void display()
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    drawCartecius();

    glPushMatrix();
    glColor3f(1.0,0.0,0.0)
    glLineWidth(5.0);
    glBegin(GL_LINE_STRIP);
    for (float x = -6.28f; x <= 6.28f; x += 0.1f) {
        float y = (5.0f * sin(x + tick)) ;
        float z = ((0.1f + x) * cos(x + tick)) 
        glVertex3f(x, y, z);
    }
    glEnd();

    glColor3f(0.0,1.0,0.0);
    glBegin(GL_LINE_STRIP);
    for (float x = -6.28f; x <= 6.28f; x += 0.1f) {
        float y = (5.0f * sin(x + tick * 2.0f));
        float z = ((0.1f + x) * cos(x + tick * 2.0f)) ;
        glVertex3f(z, y, x);
    }
    glEnd();

    gIColor3f(0.0,0.0,1.0);
    glBegin(GL_LINE_STRIP);
    for (float x = -6.28f * 1.5f; x <= 6.28f * 1.5f; x += 0.1f) {
        float y = (5.0f * sin(x + tick * 2.0f));
        float z = ((0.1f + x) * cos(x + tick * 2.0f)) ;
        glVertex3f(z, x, y);
    }
    glEnd();
    glPopMatrix();


    glutSwapBuffers();
    glutPostRedisplay();
    tick += 0.001;
}




void inisialisasi()
{

    glEnable(GL_DEPTH_TEST);
    glEnable(GL_COLOR_MATERIAL)

    glMatrixMode(GL_PROJECTION);
    glloadIdentity();
    gluPerspective(45.0,1.0,1.0,100.0);
    gluLookAt(10.0, 10.0, 17.0,
              0.0, 0.0, 0.0,
              0.0, 1.0, 0.0)
    glMatrixMode(GL_MODELVIEW);
    glClearColor(0.1,0.1,0.1,1.0);
}


int main(int argc, char **argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
    glutInitWindowSize(600,600);
    glutInitWindowPosition(200,0);
    glutCreateWindow("Code 06");
    glutDisplayFunc(display);
    inisialisasi();
    glutMainLoop();
    return 0;
}
