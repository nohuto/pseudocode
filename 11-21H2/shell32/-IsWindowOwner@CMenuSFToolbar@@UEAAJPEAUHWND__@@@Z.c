/*
 * XREFs of ?IsWindowOwner@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1805D2470
 * Callers:
 *     ?IsWindowOwner@CMenuSFToolbar@@WBHI@EAAJPEAUHWND__@@@Z @ 0x18014DFF0 (-IsWindowOwner@CMenuSFToolbar@@WBHI@EAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuSFToolbar::IsWindowOwner(HWND *this, HWND a2)
{
  return this[30] != a2 && this[29] != a2 && a2 != HWND_BROADCAST;
}
