/*
 * XREFs of ??_ECMenuSFToolbar@@MEAAPEAXI@Z @ 0x18067DC2C
 * Callers:
 *     ??_ECMenuSFToolbar@@OBA@EAAPEAXI@Z @ 0x180183A60 (--_ECMenuSFToolbar@@OBA@EAAPEAXI@Z.c)
 *     ??_ECMenuSFToolbar@@OBHI@EAAPEAXI@Z @ 0x180183A80 (--_ECMenuSFToolbar@@OBHI@EAAPEAXI@Z.c)
 *     ??_ECMenuSFToolbar@@OLI@EAAPEAXI@Z @ 0x180183AA0 (--_ECMenuSFToolbar@@OLI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?__global_delete@@YAXPEAX_K@Z @ 0x1800E3CA0 (-__global_delete@@YAXPEAX_K@Z.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x18067DB48 (--1CMenuSFToolbar@@MEAA@XZ.c)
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
