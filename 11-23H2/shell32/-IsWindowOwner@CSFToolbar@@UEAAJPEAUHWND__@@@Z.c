/*
 * XREFs of ?IsWindowOwner@CSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1806705C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CSFToolbar::IsWindowOwner(HWND *this, HWND a2)
{
  return a2 != this[30] && a2 != this[31] && a2 != this[29];
}
