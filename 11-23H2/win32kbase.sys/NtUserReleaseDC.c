/*
 * XREFs of NtUserReleaseDC
 * Callers:
 *     <none>
 * Callees:
 *     _ReleaseDC
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 */

_BOOL8 __fastcall NtUserReleaseDC(__int64 a1)
{
  __int64 v2; // rcx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rbx
  __int64 v4; // rax
  _BOOL8 v5; // rbx
  __int64 v6; // rcx

  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v4 = SGDGetUserSessionState(v2);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v4 + 8));
  EtwTraceAcquiredSharedUserCrit();
  v5 = ReleaseDC(a1);
  UserSessionSwitchLeaveCrit(v6);
  return v5;
}
