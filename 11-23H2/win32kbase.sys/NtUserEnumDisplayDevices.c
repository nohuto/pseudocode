/*
 * XREFs of NtUserEnumDisplayDevices
 * Callers:
 *     <none>
 * Callees:
 *     DrvEnumDisplayDevices
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall NtUserEnumDisplayDevices(struct _UNICODE_STRING *a1, unsigned int a2, void *a3, unsigned int a4)
{
  __int64 v8; // rcx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // ebx

  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v10 = SGDGetUserSessionState(v8);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v10 + 8));
  EtwTraceAcquiredSharedUserCrit();
  if ( gbVideoInitialized )
  {
    v12 = DrvEnumDisplayDevices(a1, *(_QWORD *)(*((_QWORD *)gpDispInfo + 12) + 80LL), a2, a3, a4, 1);
  }
  else
  {
    v12 = -1073741823;
  }
  UserSessionSwitchLeaveCrit(v11);
  return v12;
}
