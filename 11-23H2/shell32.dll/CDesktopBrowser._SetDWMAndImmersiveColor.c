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
  __int64 v2; // r8
  COLORREF v3; // [rsp+20h] [rbp-18h] BYREF
  COLORREF v4; // [rsp+24h] [rbp-14h]

  v4 = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)(((unsigned __int8)a2 << 16) | BYTE2(a2) | (BYTE1(a2) << 8)));
  v3 = v4;
  SetUserColorPreference((__int64)&v3, 0LL);
  SetDwmColorizationColor(v4 & 0xFF00FF00 | ((unsigned __int8)v4 << 16) | BYTE2(v4), v4 & 0xFF00FF00, v2);
}
