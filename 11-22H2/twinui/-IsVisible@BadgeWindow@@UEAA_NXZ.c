/*
 * XREFs of ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x180222070
 * Callers:
 *     ?OnForegroundLost@BadgeWindow@@AEAAXXZ @ 0x1802223A8 (-OnForegroundLost@BadgeWindow@@AEAAXXZ.c)
 *     ?OnKeyDown@BadgeWindow@@AEAAXI@Z @ 0x18022257C (-OnKeyDown@BadgeWindow@@AEAAXI@Z.c)
 *     ?OnKeyUp@BadgeWindow@@AEAAXI@Z @ 0x180222630 (-OnKeyUp@BadgeWindow@@AEAAXI@Z.c)
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1802232C4 (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::IsVisible(HWND *this)
{
  return IsWindowVisible(this[3]);
}
