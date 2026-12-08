/*
 * XREFs of ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z
 * Callers:
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 * Callees:
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z
 *     ?SetDwmColorizationColor@@YAJKW4DWMPGLASSATTRIBUTE@@H@Z
 *     __security_check_cookie
 */

void __fastcall CDesktopBrowser::_SetDWMAndImmersiveColor(CDesktopBrowser *this, int a2)
{
  COLORREF v2; // [rsp+20h] [rbp-18h] BYREF
  COLORREF v3; // [rsp+24h] [rbp-14h]

  v3 = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)(((unsigned __int8)a2 << 16) | BYTE2(a2) | (BYTE1(a2) << 8)));
  v2 = v3;
  SetUserColorPreference((__int64)&v2, 0LL);
  SetDwmColorizationColor(v3 & 0xFF00FF00 | ((unsigned __int8)v3 << 16) | BYTE2(v3));
}
