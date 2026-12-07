/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopRegistryHelpers@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopRegistryHelpers@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopRegistryHelpers@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 */

__int64 __fastcall VirtualDesktopRegistryHelpers::RuntimeClassInitialize(VirtualDesktopRegistryHelpers *this)
{
  HKEY *phkResult; // rdi
  HKEY v3; // rsi
  unsigned __int32 Key; // eax
  int v5; // eax
  HKEY *v6; // rdi
  HKEY v7; // rsi
  HKEY v8; // rcx
  unsigned __int32 v9; // eax
  DWORD LastError; // ebx
  DWORD v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF

  phkResult = (HKEY *)((char *)this + 24);
  v3 = (HKEY)*((_QWORD *)this + 3);
  if ( v3 )
  {
    LastError = GetLastError();
    RegCloseKey(v3);
    SetLastError(LastError);
  }
  *phkResult = 0LL;
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\VirtualDesktops",
          0,
          0LL,
          0,
          3u,
          0LL,
          phkResult,
          0LL);
  if ( Key )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      193LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
      (const char *)Key);
  }
  hKey = 0LL;
  v5 = SHCreateSessionKey(4LL, (__int64)&hKey);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      196LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v6 = (HKEY *)((char *)this + 16);
    v7 = (HKEY)*((_QWORD *)this + 2);
    if ( v7 )
    {
      v12 = GetLastError();
      RegCloseKey(v7);
      SetLastError(v12);
    }
    v8 = hKey;
    *v6 = 0LL;
    v9 = RegCreateKeyExW(v8, L"VirtualDesktops", 0, 0LL, 1u, 3u, 0LL, v6, 0LL);
    if ( v9 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        198LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
        (const char *)v9);
    }
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return 0LL;
}
