/*
 * XREFs of ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1805339E4
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180055D40 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800ED324 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z @ 0x180532C34 (-SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x1805F8654 (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 */

void __fastcall CDesktopBrowser::_SetDWMAndImmersiveColor(CDesktopBrowser *this, unsigned int a2)
{
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v3; // [rsp+24h] [rbp-14h]

  v3 = StartMenuColor::ApplyLuminanceCap(
         (StartMenuColor *)(((unsigned __int8)a2 << 16) | BYTE2(a2) | (BYTE1(a2) << 8)),
         a2);
  v2 = v3;
  SetUserColorPreference(&v2, 0LL);
  SetDwmColorizationColor(v3 & 0xFF00FF00 | ((unsigned __int8)v3 << 16) | BYTE2(v3));
}
