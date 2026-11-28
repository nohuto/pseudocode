/*
 * XREFs of ?_ResetPrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAU_TOKEN_PRIVILEGES@@K@Z @ 0x180136DFC
 * Callers:
 *     ?OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ @ 0x180135310 (-OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CTimeZoneLogicSingleton::_ResetPrivilege(
        CTimeZoneLogicSingleton *this,
        struct _TOKEN_PRIVILEGES *a2,
        ULONG a3)
{
  bool v3; // bl
  NTSTATUS v6; // ebx
  CTimeZoneLogicSingleton *ReturnLength; // [rsp+40h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+10h] BYREF

  ReturnLength = this;
  v3 = 0;
  if ( a2 )
  {
    TokenHandle = 0LL;
    if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle) >= 0 )
    {
      LODWORD(ReturnLength) = 0;
      v6 = NtAdjustPrivilegesToken(TokenHandle, 0, a2, a3, 0LL, (PULONG)&ReturnLength);
      NtClose(TokenHandle);
      v3 = v6 >= 0;
    }
    LocalFree(a2);
  }
  return v3;
}
