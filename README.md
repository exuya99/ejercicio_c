
# Proyecto conversor de monedas (Q, $, €)

Este proyecto es un conversor de monedas entre tres tipos: Quetzales, Euros y Dolares.
El proyecto fue desarrollado con el lenguaje de programación C en una distribución de Linux (Ubuntu 24.04).


## Tecnologías utilizadas

- **C**



## Instrucciones para desplegar aplicación de manera local

Este proyecto originalmente se desarrolló en una distribución de Linux (Ubuntu 24.04), y los pasos para el despliegue estan orientados a ese sistema.

- Primero debemos ingresar a nuestra terminal e instalamos el compilador de C.

``` bash
    sudo apt install build-essential
```
- Clonamos este repositorio con el siguiente comando.

``` bash 
    git clone https://github.com/exuya99/ejercicio_c.git
```

> [!NOTE]
> Para este proyecto podemos alojar el repositorio en cualquier ruta de nuestro sistema.

- Desde nuestra terminal nos dirigimos a la ruta donde alojamos nuestro proyecto y compilamos nuestro archivo con los siguientes comandos.

``` bash
    cd /var/www/html/proyecto_c
    gcc conversor.c
```
- Una vez compilado y verificado que no tenemos errores se genera nuestro ejecutable para correr nuestro programa igualmente desde la terminal.

``` bash
    ./a.out
```
## Autor

- Edgar David Xuya Chocon
- Carnet: 26000113
- 26000113@galileo.edu
- [@exuya99](https://www.github.com/exuya99)

