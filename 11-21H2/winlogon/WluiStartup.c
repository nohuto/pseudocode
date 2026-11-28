/*
 * XREFs of WluiStartup @ 0x140032C74
 * Callers:
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140032C2C (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     WluiiStartupImpl @ 0x14000BAB0 (WluiiStartupImpl.c)
 *     WluiiDuplicateLessPrivilegedToken @ 0x140032D78 (WluiiDuplicateLessPrivilegedToken.c)
 *     RegOpenSessionDataKey @ 0x140032ED4 (RegOpenSessionDataKey.c)
 */

__int64 __fastcall WluiStartup(__int64 a1, void *a2, DWORD *a3)
{
  struct _PEB *v3; // rax
  unsigned int v6; // ebx
  HKEY hKey; // [rsp+38h] [rbp+10h] BYREF

  v3 = NtCurrentPeb();
  *a3 = 0;
  if ( (int)RegOpenSessionDataKey(v3->SessionId, a2, &hKey) >= 0 )
  {
    RegDeleteTreeW(hKey, 0LL);
    RegCloseKey(hKey);
  }
  if ( a2 )
    WluiiDuplicateLessPrivilegedToken(a2);
  EnterCriticalSection(&stru_1400CBC38);
  v6 = WluiiStartupImpl(1, a2, a3);
  LeaveCriticalSection(&stru_1400CBC38);
  return v6;
}
