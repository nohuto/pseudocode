/*
 * XREFs of UserReleaseDC
 * Callers:
 *     GrepDeleteDC
 * Callees:
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     ReleaseCacheDC
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall UserReleaseDC(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx

  v3 = 0;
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
  LOBYTE(v3) = (unsigned int)ReleaseCacheDC(a1, 0) != 2;
  UserSessionSwitchLeaveCrit(v6);
  return v3;
}
