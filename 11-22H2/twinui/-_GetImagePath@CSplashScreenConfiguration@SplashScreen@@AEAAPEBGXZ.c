/*
 * XREFs of ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x18041E0B0
 * Callers:
 *     _lambda_9b43a172a972ad8442ec3af86449c1e7_::operator() @ 0x1803C5200 (_lambda_9b43a172a972ad8442ec3af86449c1e7_--operator().c)
 *     ?GetImagePath@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ @ 0x1803C5570 (-GetImagePath@CSplashScreenConfiguration@SplashScreen@@UEAAPEBGXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800430D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

const unsigned __int16 *__fastcall SplashScreen::CSplashScreenConfiguration::_GetImagePath(
        SplashScreen::CSplashScreenConfiguration *this)
{
  HKEY v2; // rcx
  _QWORD *v3; // rbx
  int ValueW; // eax
  bool v5; // sf
  HRESULT v6; // eax
  int pdwType; // [rsp+20h] [rbp-468h]
  int pdwTypea; // [rsp+20h] [rbp-468h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR pszSource[264]; // [rsp+50h] [rbp-438h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+260h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+0h]

  v2 = (HKEY)*((_QWORD *)this + 11);
  if ( !v2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2B,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)0x8000FFFFLL,
      pdwType);
  if ( *((_QWORD *)this + 4) )
  {
    v3 = (_QWORD *)((char *)this + 16);
  }
  else
  {
    pcbData[0] = 520;
    ValueW = RegGetValueW(v2, 0LL, L"Image", 2u, 0LL, pszSource, pcbData);
    v5 = ValueW < 0;
    if ( ValueW )
    {
      pszSource[0] = 0;
      if ( ValueW > 0 )
      {
        ValueW = (unsigned __int16)ValueW | 0x80070000;
        v5 = ValueW < 0;
      }
    }
    if ( v5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x32,
        (int)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
        (const char *)(unsigned int)ValueW,
        pdwTypea);
    v6 = SHLoadIndirectString(pszSource, pszOutBuf, 0x104u, 0LL);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33,
        (int)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
        (const char *)(unsigned int)v6,
        pdwTypea);
    v3 = (_QWORD *)((char *)this + 16);
    std::wstring::assign(v3, pszOutBuf);
  }
  if ( v3[3] >= 8uLL )
    return (const unsigned __int16 *)*v3;
  return (const unsigned __int16 *)v3;
}
