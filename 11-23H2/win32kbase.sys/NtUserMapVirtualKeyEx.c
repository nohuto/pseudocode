/*
 * XREFs of NtUserMapVirtualKeyEx
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     EtwTraceAcquiredSharedUserCrit
 *     HKLtoPKL
 *     InternalMapVirtualKeyEx
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall NtUserMapVirtualKeyEx(unsigned int a1, int a2, __int64 a3, int a4)
{
  __int64 v8; // rcx
  unsigned int v9; // ebx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rdi
  __int64 v11; // rax
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax

  v9 = 0;
  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v11 = SGDGetUserSessionState(v8);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v11 + 8));
  EtwTraceAcquiredSharedUserCrit();
  v12 = PtiCurrentShared();
  if ( a4 )
  {
    v14 = HKLtoPKL((__int64)v12, a3);
  }
  else
  {
    v14 = *((_QWORD *)v12 + 56);
  }
  if ( v14 )
  {
    v9 = InternalMapVirtualKeyEx(a1, a2, *(_QWORD *)(*(_QWORD *)(v14 + 48) + 32LL));
  }
  UserSessionSwitchLeaveCrit(v13);
  return v9;
}
