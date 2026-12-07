/*
 * XREFs of ?v_UpdateIconSize@CMenuSFToolbar@@UEAAHIH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z
 */

_BOOL8 __fastcall CMenuSFToolbar::v_UpdateIconSize(CMenuSFToolbar *this, int a2, int a3)
{
  if ( a2 == -1 )
  {
    a2 = (*((_DWORD *)this - 2) >> 27) & 3;
  }
  *((_DWORD *)this + 13) = a2;
  return CSFToolbar::_UpdateIconSize((CMenuSFToolbar *)((char *)this - 376), a2, a3);
}
