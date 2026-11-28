/*
 * XREFs of ??_ECCIDGroupControl@@UEAAPEAXI@Z @ 0x18051E610
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CCIDGroupControl@@UEAA@XZ @ 0x18051E570 (--1CCIDGroupControl@@UEAA@XZ.c)
 */

CCIDGroupControl *__fastcall CCIDGroupControl::`vector deleting destructor'(CCIDGroupControl *this, char a2)
{
  CCIDGroupControl::~CCIDGroupControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
