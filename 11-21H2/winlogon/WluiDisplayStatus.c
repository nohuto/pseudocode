/*
 * XREFs of WluiDisplayStatus @ 0x140011EBC
 * Callers:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14008CD44 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x1400129D0 (WluiiWaitForServer.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 */

__int64 __fastcall WluiDisplayStatus(__int64 a1, int a2, unsigned int a3)
{
  unsigned int Pointer; // ebx
  int v7; // edi
  CLIENT_CALL_RETURN v8; // rax
  unsigned int v10; // ebx
  int v11; // eax
  LSTATUS v12; // eax
  unsigned int v13; // ecx
  LPDWORD lpcbData; // [rsp+28h] [rbp-180h]
  DWORD cbData; // [rsp+30h] [rbp-178h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-174h] BYREF
  DWORD v17; // [rsp+38h] [rbp-170h] BYREF
  BYTE v18[4]; // [rsp+3Ch] [rbp-16Ch] BYREF
  int v19; // [rsp+40h] [rbp-168h]
  HKEY phkResult; // [rsp+48h] [rbp-160h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-158h] BYREF
  DWORD Type; // [rsp+58h] [rbp-150h] BYREF
  DWORD v23; // [rsp+5Ch] [rbp-14Ch] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+60h] [rbp-148h] BYREF
  char v25; // [rsp+17Ah] [rbp-2Eh]

  if ( s_VerbosityLevel == -1 )
  {
    s_VerbosityLevel = 64;
    memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    v10 = 16;
    if ( GetVersionExW(&VersionInformation) )
    {
      v11 = s_VerbosityLevel;
      if ( v25 == 1 )
        v11 = 16;
      s_VerbosityLevel = v11;
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x20019u,
            &hKey) )
    {
      cbData = 4;
      v12 = RegQueryValueExW(hKey, L"UIVerbosityLevel", 0LL, &Type, Data, &cbData);
      v13 = s_VerbosityLevel;
      if ( !v12 )
        v13 = *(_DWORD *)Data;
      s_VerbosityLevel = v13;
      RegCloseKey(hKey);
    }
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            0x20019u,
            &phkResult) )
    {
      v17 = 4;
      if ( !RegQueryValueExW(phkResult, L"VerboseStatus", 0LL, &v23, v18, &v17) )
      {
        if ( *(_DWORD *)v18 )
          v10 = 64;
        s_VerbosityLevel = v10;
      }
      RegCloseKey(phkResult);
    }
  }
  if ( a3 > s_VerbosityLevel )
    return 0LL;
  Pointer = 21;
  EnterCriticalSection(&stru_1400CBC38);
  v7 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400CBC38);
  if ( v7 )
  {
    LODWORD(lpcbData) = a2;
    v8.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 8u, 0LL, Binding, a1, lpcbData).Pointer;
    Pointer = (unsigned int)v8.Pointer;
    phkResult = (HKEY)v8.Simple;
    v19 = (int)v8.Pointer;
  }
  return Pointer;
}
