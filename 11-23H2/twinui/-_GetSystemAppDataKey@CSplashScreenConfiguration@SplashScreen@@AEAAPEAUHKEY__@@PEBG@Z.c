/*
 * XREFs of ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x18041DFF0
 * Callers:
 *     ?_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z @ 0x18041DEE4 (-_GetRegKeyForThirdPartyApp@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG0@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18016377C (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x18041E1C0 (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18041E27C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=5
HKEY __fastcall SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey(
        SplashScreen::CSplashScreenConfiguration *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rax
  const char *v3; // r9
  signed int Error; // ebx
  WCHAR *v5; // rbx
  const char *v6; // r9
  unsigned __int32 v7; // eax
  unsigned int v8; // r8d
  HKEY v9; // rdi
  HKEY v10; // rcx
  int phkResult; // [rsp+20h] [rbp-40h]
  unsigned int phkResulta; // [rsp+20h] [rbp-40h]
  _QWORD v14[2]; // [rsp+30h] [rbp-30h] BYREF
  char v15; // [rsp+40h] [rbp-20h]
  LPCWSTR lpSubKey[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  SplashScreen::CSplashScreenConfiguration *v19; // [rsp+80h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+30h] BYREF
  HKEY v21; // [rsp+98h] [rbp+38h] BYREF

  v19 = this;
  v2 = OpenStateExplicit(-4LL, a2);
  v14[0] = v2;
  if ( !v2 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x61,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v3);
  v14[1] = v14;
  v15 = 1;
  LODWORD(v19) = 0;
  if ( (unsigned int)GetSystemAppDataKey(v2, 0LL, 0LL, &v19) )
  {
    Error = -2147418113;
  }
  else
  {
    Error = 0;
    if ( GetLastError() != 122 )
      Error = ResultFromKnownLastError();
  }
  if ( Error < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6E,
      (int)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      (const char *)(unsigned int)Error,
      phkResult);
  *(_OWORD *)lpSubKey = 0LL;
  v17 = 0LL;
  if ( (_DWORD)v19 )
    std::vector<unsigned short>::_Reallocate(lpSubKey);
  hKey = 0LL;
  v5 = (WCHAR *)lpSubKey[0];
  if ( !(unsigned int)GetSystemAppDataKey(v14[0], &hKey, lpSubKey[0], &v19) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x76,
      (__int64)"shellcommondesktopbase\\splashscreen\\splashscreenconfiguration.cpp",
      v6);
  v21 = 0LL;
  v7 = RegOpenKeyExW(hKey, v5, 0, 0x20019u, &v21);
  if ( v7 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x7A, v8, (const char *)v7, phkResulta);
  v9 = v21;
  v21 = 0LL;
  v10 = hKey;
  hKey = 0LL;
  if ( v10 )
    RegCloseKey(v10);
  if ( v5 )
    operator delete(v5);
  CloseState(v14[0]);
  return v9;
}
