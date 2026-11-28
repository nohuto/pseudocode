/*
 * XREFs of ?LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MEAA_NXZ @ 0x18041DAE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     IsGetColorFromPreferencePresent @ 0x1800A1998 (IsGetColorFromPreferencePresent.c)
 */

char __fastcall SplashScreen::CSplashScreenConfiguration::LoadTransparentColor(
        SplashScreen::CSplashScreenConfiguration *this)
{
  char v2; // bl
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]

  v2 = 0;
  if ( IsGetColorFromPreferencePresent() )
  {
    if ( IsGetColorFromPreferencePresent() )
    {
      v4 = 0LL;
      v5 = 0;
      if ( (int)GetUserColorPreference(&v4, 0LL) >= 0 )
      {
        v2 = 1;
        *((_DWORD *)this + 20) = GetColorFromPreference(&v4, 4LL, 0LL, 1LL) | 0xFF000000;
      }
    }
  }
  return v2;
}
