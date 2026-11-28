/*
 * XREFs of ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x1802072F0
 * Callers:
 *     ?OnKeyUp@BadgeWindow@@AEAAXI@Z @ 0x180207710 (-OnKeyUp@BadgeWindow@@AEAAXI@Z.c)
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1802081F4 (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802085C0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::IsVisible(HWND *this)
{
  return IsWindowVisible(this[3]);
}
