/*
 * XREFs of ??_ECMenuSFToolbar@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECMenuSFToolbar@@OBA@EAAPEAXI@Z
 *     ??_ECMenuSFToolbar@@OBHI@EAAPEAXI@Z
 *     ??_ECMenuSFToolbar@@OLI@EAAPEAXI@Z
 * Callees:
 *     ??1CMenuSFToolbar@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CMenuSFToolbar *__fastcall CMenuSFToolbar::`vector deleting destructor'(CMenuSFToolbar *this, char a2)
{
  CMenuSFToolbar::~CMenuSFToolbar(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      CZeroInitNew::operator delete(this);
    }
  }
  return this;
}
