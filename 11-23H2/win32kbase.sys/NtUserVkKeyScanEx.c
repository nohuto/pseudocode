/*
 * XREFs of NtUserVkKeyScanEx
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     EtwTraceAcquiredSharedUserCrit
 *     HKLtoPKL
 *     InternalVkKeyScanEx
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall NtUserVkKeyScanEx(unsigned __int16 a1, __int64 a2, int a3)
{
  __int64 v6; // rcx
  LARGE_INTEGER *CurrentThreadWin32Thread; // rbx
  __int64 v8; // rax
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int16 v12; // bx

  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread();
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v8 = SGDGetUserSessionState(v6);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v8 + 8));
  EtwTraceAcquiredSharedUserCrit();
  v9 = PtiCurrentShared();
  if ( a3 )
  {
    v11 = HKLtoPKL((__int64)v9, a2);
  }
  else
  {
    v11 = *((_QWORD *)v9 + 56);
  }
  if ( v11 )
  {
    v12 = InternalVkKeyScanEx(a1, *(_QWORD **)(*(_QWORD *)(v11 + 48) + 32LL));
  }
  else
  {
    v12 = -1;
  }
  UserSessionSwitchLeaveCrit(v10);
  return v12;
}
