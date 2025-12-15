#ifndef HERNANDEZ_H
#define HERNANDEZ_H

#define MAX_PRODUCTOS 5

struct Producto {
    char nombre[30];
    float precio;
    int cantidad;
};

void IngresarProductos(struct Producto[], int n);
void MostrarProductos(struct Producto[], int n);
float TotalInventario(struct Producto[], int n);

#endif // HERNANDEZ_H
