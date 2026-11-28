/*
 * XREFs of ??_ECToolbarBand@@UEAAPEAXI@Z @ 0x180664270
 * Callers:
 *     <none>
 * Callees:
 *     ??1CToolBand@@MEAA@XZ @ 0x18004457C (--1CToolBand@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CToolbarBand *__fastcall CToolbarBand::`vector deleting destructor'(CToolbarBand *this, char a2)
{
  CToolBand::~CToolBand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
