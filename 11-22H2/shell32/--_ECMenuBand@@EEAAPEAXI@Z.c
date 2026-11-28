/*
 * XREFs of ??_ECMenuBand@@EEAAPEAXI@Z @ 0x180046240
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800471D8 (--1CMenuBand@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CMenuBand *__fastcall CMenuBand::`vector deleting destructor'(CMenuBand *this, char a2)
{
  CMenuBand::~CMenuBand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x160uLL);
  return this;
}
