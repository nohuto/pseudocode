/*
 * XREFs of ??_ECCIDGroupControl@@UEAAPEAXI@Z @ 0x18048D2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCIDGroupControl@@UEAA@XZ @ 0x18048D10C (--1CCIDGroupControl@@UEAA@XZ.c)
 */

CCIDGroupControl *__fastcall CCIDGroupControl::`vector deleting destructor'(CCIDGroupControl *this, char a2)
{
  CCIDGroupControl::~CCIDGroupControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
