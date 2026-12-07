/*
 * XREFs of ??_GCDVBackgrndHMENU@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDVBackgrndHMENU@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDefView **__fastcall CDVBackgrndHMENU::`scalar deleting destructor'(CDefView **this, char a2)
{
  CDVBackgrndHMENU::~CDVBackgrndHMENU(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
