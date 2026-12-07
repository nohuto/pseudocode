/*
 * XREFs of NtUserCheckProcessSession
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     _DwmCheckProcessSession
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserCheckProcessSession(int a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  ULONG v9; // ecx
  __int64 v10; // rcx
  NTSTATUS v11; // eax

  v3 = 0LL;
  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v5 = SGDGetUserSessionState(v2);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v5 + 8));
  EtwTraceAcquiredSharedUserCrit();
  if ( IsCurrentProcessDwm(v7, v6, v8) )
  {
    v11 = DwmCheckProcessSession(a1);
    if ( v11 >= 0 )
    {
      v3 = 1LL;
      goto LABEL_10;
    }
    v9 = RtlNtStatusToDosError(v11);
  }
  else
  {
    v9 = 5;
  }
  UserSetLastError(v9);
LABEL_10:
  UserSessionSwitchLeaveCrit(v10);
  return v3;
}
