/*
 * XREFs of ?v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x180683240
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x18068138C (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_DPAIndexToTBIndex(HWND *this, int a2)
{
  unsigned int v2; // ebx
  int v3; // eax

  v2 = a2;
  LOBYTE(v3) = CMenuSFToolbar::_IsBelowNSSeparator(this, a2);
  if ( v3 )
    ++v2;
  return v2;
}
