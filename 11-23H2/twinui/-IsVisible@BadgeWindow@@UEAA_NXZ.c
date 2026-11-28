/*
 * XREFs of ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x180221B00
 * Callers:
 *     ?OnForegroundLost@BadgeWindow@@AEAAXXZ @ 0x180221E38 (-OnForegroundLost@BadgeWindow@@AEAAXXZ.c)
 *     ?OnKeyDown@BadgeWindow@@AEAAXI@Z @ 0x18022200C (-OnKeyDown@BadgeWindow@@AEAAXI@Z.c)
 *     ?OnKeyUp@BadgeWindow@@AEAAXI@Z @ 0x1802220C0 (-OnKeyUp@BadgeWindow@@AEAAXI@Z.c)
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x180222D54 (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::IsVisible(HWND *this)
{
  return IsWindowVisible(this[3]);
}
