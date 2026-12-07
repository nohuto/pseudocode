/*
 * XREFs of NtUserAutoRotateScreen
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     UserSetLastError
 */

__int64 __fastcall NtUserAutoRotateScreen(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // ebx

  UserSessionSwitchEnterCrit();
  if ( PsGetCurrentProcess(v3, v2) != gpepCSRSS
    || (*(_DWORD *)(gptiCurrent + 496LL) & 0x20000000) != 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 768LL) + 24LL) & 0x10) != 0 )
  {
    v4 = -1;
    UserSetLastError(5);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)P + 56LL))(P, a1);
  }
  LeaveCrit();
  return v4;
}
