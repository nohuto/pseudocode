/*
 * XREFs of ?_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ @ 0x18007945C
 * Callers:
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180079C38 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::_ShowWindowWithoutHourglass(HWND *this)
{
  HCURSOR ClassLongPtrW; // rax

  ShowWindow(this[18], 5);
  ClassLongPtrW = (HCURSOR)GetClassLongPtrW(this[18], -12);
  SetCursor(ClassLongPtrW);
}
