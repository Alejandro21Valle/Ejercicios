#include <iostream>
#include <vector>
#include <string>

// Declarando variables

struct AlbumesMusica
{
    std ::string nombreAlbum;
    int anoLanzamiento;
    std ::string nombreCancion;
    int numCancion;
    int antiguedadAlmbum;
};

struct InformacionCantante
{
    std::string nombreCantante;
    std::string nacionalidadCantante;
    struct AlbumesMusica albmMusica;
};

std :: string SolicitarDatos;
int CalcularAntiguedad;
void Imprimir();

// Vector de canciones
std ::vector<struct AlbumesMusica> vectorCanciones;

// Main
int main()
{

    return 0;
}
