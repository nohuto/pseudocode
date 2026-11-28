/*
 * XREFs of ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x180222D54
 * Callers:
 *     ?Hide@BadgeWindow@@UEAAJXZ @ 0x180221A70 (-Hide@BadgeWindow@@UEAAJXZ.c)
 *     ?Show@BadgeWindow@@UEAAJXZ @ 0x180222DA0 (-Show@BadgeWindow@@UEAAJXZ.c)
 * Callees:
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x180221B00 (-IsVisible@BadgeWindow@@UEAA_NXZ.c)
 */

__int64 __fastcall BadgeWindow::SetVisibility(HWND *this, unsigned __int8 a2)
{
  int v2; // ebx

  v2 = a2;
  if ( BadgeWindow::IsVisible(this) != a2 )
    ShowWindow(this[3], 8 * v2);
  return 0LL;
}
