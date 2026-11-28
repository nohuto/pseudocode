/*
 * XREFs of ?IsWindowOwner@CToolbarMenu@@UEAAJPEAUHWND__@@@Z @ 0x180686900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CToolbarMenu::IsWindowOwner(HWND *this, HWND a2)
{
  return a2 != this[2];
}
