/*
 * XREFs of ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x18041AF68
 * Callers:
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x18041A824 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x18041B074 (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18041B300 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp(
        SplashScreen::CSplashScreenConfiguration *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  HKEY SystemAppDataKey; // rbx
  unsigned __int32 v5; // eax
  unsigned int v6; // r8d
  unsigned __int32 v7; // eax
  unsigned int v8; // r8d
  HKEY v9; // rdi
  HKEY v10; // rcx
  unsigned int phkResult; // [rsp+20h] [rbp-28h]
  unsigned int phkResulta; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+8h] BYREF
  HKEY v16; // [rsp+68h] [rbp+20h] BYREF

  hKey = (HKEY)this;
  SystemAppDataKey = SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(this, a3);
  hKey = 0LL;
  v5 = RegOpenKeyExW(SystemAppDataKey, L"SplashScreen", 0, 0x20019u, &hKey);
  if ( v5 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0xA3, v6, (const char *)v5, phkResult);
  v7 = RegOpenKeyExW(hKey, a2, 0, 0x20019u, &v16);
  if ( v7 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0xA6, v8, (const char *)v7, phkResulta);
  v9 = v16;
  v10 = hKey;
  hKey = 0LL;
  if ( v10 )
    RegCloseKey(v10);
  if ( SystemAppDataKey )
    RegCloseKey(SystemAppDataKey);
  return v9;
}
