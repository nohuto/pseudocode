/*
 * XREFs of UserGetDesktopIdForCurrentThread
 * Callers:
 *     NtDCompositionGetMaterialProperty
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 */

__int64 UserGetDesktopIdForCurrentThread()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rdi
  __int64 v3; // rax
  __int64 *v4; // rcx
  __int64 **v5; // rax

  v1 = 0LL;
  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v3 = SGDGetUserSessionState(v0);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v3 + 8));
  EtwTraceAcquiredSharedUserCrit();
  if ( *((_QWORD *)PtiCurrentShared() + 58) )
  {
    v5 = *(__int64 ***)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL);
    v4 = *v5;
    v1 = **v5;
  }
  UserSessionSwitchLeaveCrit((__int64)v4);
  return v1;
}
