/*
 * XREFs of ??_GCDVBackgrndHMENU@@MEAAPEAXI@Z @ 0x1805697C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CDVBackgrndHMENU@@MEAA@XZ @ 0x1801D2612 (--1CDVBackgrndHMENU@@MEAA@XZ.c)
 */

CDefView **__fastcall CDVBackgrndHMENU::`scalar deleting destructor'(CDefView **this, char a2)
{
  CDVBackgrndHMENU::~CDVBackgrndHMENU(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
