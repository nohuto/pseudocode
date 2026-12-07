/*
 * XREFs of NtUserSetSensorPresence
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetSensorPresence(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  EnterCrit(0LL, 0LL);
  if ( PsGetCurrentProcess(v3, v2) == gpepCSRSS )
  {
    (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)P + 40LL))(P, a1);
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return 1LL;
}
