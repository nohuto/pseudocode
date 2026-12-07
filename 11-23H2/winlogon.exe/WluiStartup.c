/*
 * XREFs of WluiStartup
 * Callers:
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     WluiiStartupImpl
 */

__int64 __fastcall WluiStartup(__int64 a1, void *a2, DWORD *a3)
{
  ULONG SessionId; // esi
  LSTATUS v6; // eax
  HKEY v7; // rcx
  LSTATUS v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  HKEY phkResult; // [rsp+30h] [rbp-48h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-40h] BYREF
  WCHAR SubKey[8]; // [rsp+40h] [rbp-38h] BYREF

  *a3 = 0;
  SessionId = NtCurrentPeb()->SessionId;
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\SessionData",
         0,
         8u,
         &hKey);
  v7 = 0LL;
  v8 = v6;
  phkResult = 0LL;
  if ( !v6 )
  {
    v9 = StringCchPrintfW(SubKey, 8LL, L"%d", SessionId);
    if ( v9 < 0 )
    {
      v8 = (unsigned __int16)v9;
    }
    else
    {
      v8 = RegOpenKeyExW(hKey, SubKey, 0, 0x1000Bu, &phkResult);
    }
    RegCloseKey(hKey);
    v7 = phkResult;
  }
  if ( v8 >= 0 )
  {
    RegDeleteTreeW(v7, 0LL);
    RegCloseKey(phkResult);
  }
  if ( a2 )
  {
    if ( phNewToken )
    {
      CloseHandle(phNewToken);
      phNewToken = 0LL;
    }
    DuplicateTokenEx(a2, 0xBu, 0LL, SecurityAnonymous, TokenPrimary, &phNewToken);
  }
  EnterCriticalSection(&stru_1400E4088);
  v10 = WluiiStartupImpl(1, a2, a3);
  LeaveCriticalSection(&stru_1400E4088);
  return v10;
}
