/*
 * XREFs of NtUserSetProcessUIAccessZorder
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtUserSetProcessUIAccessZorder(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 CurrentProcessWin32Process; // rax
  _RTL_ELEVATION_FLAGS Flags; // [rsp+30h] [rbp+8h] BYREF

  Flags.Flags = 0;
  EnterCrit(0LL, 0LL);
  if ( RtlQueryElevationFlags(&Flags) >= 0 && (Flags.Flags & 1) == 0 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v1);
    if ( CurrentProcessWin32Process )
    {
      v1 = -*(_QWORD *)CurrentProcessWin32Process;
      v0 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v0;
    }
    *(_DWORD *)(CurrentProcessWin32Process + 824) |= 2u;
  }
  UserSessionSwitchLeaveCrit(v1, v0, v2, v3);
  return STATUS_WAIT_1;
}
