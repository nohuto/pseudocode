/*
 * XREFs of ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x18041A824
 * Callers:
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x1803C5600 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator() @ 0x1803C7A5C (_lambda_9b43a172a972ad8442ec3af86449c1e7_--operator().c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1803FF82C (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x18041AEA0 (-_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x18041AF68 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=4
SplashScreen::CSplashScreenConfiguration *__fastcall SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2)
{
  SplashScreen::CSplashScreenConfiguration *v3; // rbx
  int v4; // eax
  SplashScreen::CSplashScreenConfiguration *v5; // rcx
  HKEY RegKeyForInboxApp; // rsi
  const char *v7; // r9
  HKEY v8; // rcx
  HKEY v9; // rcx
  unsigned __int16 *v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]
  SplashScreen::CSplashScreenConfiguration *retaddr; // [rsp+48h] [rbp+0h]

  v3 = this;
  *(_QWORD *)this = &SplashScreen::CSplashScreenConfiguration::`vftable';
  *((_WORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 7LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 7LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_WORD *)this + 24) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  v4 = ParseAppUserModelId(a2, &v11, 0LL);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      81LL,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)(unsigned int)v4,
      (int)v11);
  try
  {
    RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp(retaddr, a2, v11);
    if ( !RegKeyForInboxApp )
      RegKeyForInboxApp = SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(v5, a2, v11);
    v8 = (HKEY)*((_QWORD *)v3 + 11);
    *((_QWORD *)v3 + 11) = 0LL;
    if ( v8 )
      RegCloseKey(v8);
    *((_QWORD *)v3 + 11) = RegKeyForInboxApp;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x58,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v7);
    v3 = this;
  }
  v9 = (HKEY)*((_QWORD *)v3 + 11);
  if ( !v9 || SHRegGetDWORD(v9, 0LL, L"Orientation", (unsigned int *)v3 + 24) < 0 )
    *((_DWORD *)v3 + 24) = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return v3;
}
