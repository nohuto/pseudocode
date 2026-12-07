/*
 * XREFs of ?IsVisible@BadgeWindow@@UEAA_NXZ
 * Callers:
 *     ?OnForegroundLost@BadgeWindow@@AEAAXXZ
 *     ?OnKeyDown@BadgeWindow@@AEAAXI@Z
 *     ?OnKeyUp@BadgeWindow@@AEAAXI@Z
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::IsVisible(HWND *this)
{
  return IsWindowVisible(this[3]);
}
