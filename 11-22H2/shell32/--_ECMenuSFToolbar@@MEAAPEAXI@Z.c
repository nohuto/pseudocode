/*
 * XREFs of ??_ECMenuSFToolbar@@MEAAPEAXI@Z @ 0x18067E66C
 * Callers:
 *     ??_ECMenuSFToolbar@@OBA@EAAPEAXI@Z @ 0x180183510 (--_ECMenuSFToolbar@@OBA@EAAPEAXI@Z.c)
 *     ??_ECMenuSFToolbar@@OBHI@EAAPEAXI@Z @ 0x180183530 (--_ECMenuSFToolbar@@OBHI@EAAPEAXI@Z.c)
 *     ??_ECMenuSFToolbar@@OLI@EAAPEAXI@Z @ 0x180183550 (--_ECMenuSFToolbar@@OLI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?__global_delete@@YAXPEAX_K@Z @ 0x1800E39B0 (-__global_delete@@YAXPEAX_K@Z.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x18067E588 (--1CMenuSFToolbar@@MEAA@XZ.c)
 */

CMenuSFToolbar *__fastcall CMenuSFToolbar::`vector deleting destructor'(CMenuSFToolbar *this, char a2)
{
  CMenuSFToolbar::~CMenuSFToolbar(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      __global_delete(this);
    else
      CZeroInitNew::operator delete(this);
  }
  return this;
}
