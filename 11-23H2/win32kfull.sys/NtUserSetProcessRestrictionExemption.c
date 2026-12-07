/*
 * XREFs of NtUserSetProcessRestrictionExemption
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

NTSTATUS NtUserSetProcessRestrictionExemption(BOOL EnableExemption)
{
  __int64 v2; // rcx
  NTSTATUS v3; // edi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  EnterCrit(0LL, 0LL);
  v3 = 0;
  if ( (unsigned __int8)ExQueryFastCacheDevLicense() )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
    if ( CurrentProcessWin32Process )
    {
      v6 = -*(_QWORD *)CurrentProcessWin32Process;
      v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v5;
    }
    v3 = STATUS_WAIT_1;
    *(_DWORD *)(CurrentProcessWin32Process + 824) ^= (*(_DWORD *)(CurrentProcessWin32Process + 824) ^ (EnableExemption << 8)) & 0x100;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v3;
}
