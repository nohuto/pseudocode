/*
 * XREFs of ?LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@MEAAXXZ @ 0x18041AA70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     IsGetSysColorPresent @ 0x1800B3594 (IsGetSysColorPresent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18017E038 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18018D22C (-IsHighContrast@@YAHXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeAwareSplashScreens@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18041A310 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeAwareSplashScreens@@@details@wil@@QE.c)
 *     s_ParseColorFormat @ 0x1804397A0 (s_ParseColorFormat.c)
 */

void __fastcall SplashScreen::CSplashScreenConfiguration::LoadBackgroundColor(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  WCHAR String1[32]; // [rsp+30h] [rbp-58h] BYREF

  if ( IsGetSysColorPresent() && (unsigned int)IsHighContrast() )
  {
    *((_BYTE *)this + 8) = 1;
    *((_DWORD *)this + 20) = GetSysColor(5) | 0xFF000000;
  }
  else
  {
    v2 = (HKEY)*((_QWORD *)this + 11);
    if ( v2 && SHRegGetStringEx(v2, 0LL, (const WCHAR *)L"BackgroundColor", 2u, (unsigned __int16 *)String1, 0x1Eu) >= 0 )
    {
      v3 = -1LL;
      if ( CompareStringOrdinal(String1, -1, L"Transparent", -1, 1) == 2 )
      {
        *((_BYTE *)this + 8) = (*(__int64 (__fastcall **)(SplashScreen::CSplashScreenConfiguration *))(*(_QWORD *)this + 32LL))(this);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeAwareSplashScreens>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_ThemeAwareSplashScreens>::GetImpl'::`2'::impl,
          1u,
          v4,
          v5);
      }
      if ( !*((_BYTE *)this + 8) )
      {
        do
          ++v3;
        while ( String1[v3] );
        v6 = s_ParseColorFormat(String1);
        *((_DWORD *)this + 20) |= 0xFF000000;
        *((_BYTE *)this + 8) = v6 >= 0;
      }
    }
  }
  *((_BYTE *)this + 9) = 1;
}
