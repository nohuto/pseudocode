/*
 * XREFs of ?RequestWorkerThreadStatus@VIDMM_WORKER_THREAD@@QEAAXW4VIDMM_WORKER_THREAD_STATUS@@E@Z
 * Callers:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 *     ?Init@VIDMM_WORKER_THREAD@@QEAAJPEAPEAU_KEVENT@@@Z
 *     ?ResumeWorkerThread@VIDMM_GLOBAL@@QEAAXE@Z
 *     ?SuspendWorkerThread@VIDMM_GLOBAL@@QEAAXW4_VIDMM_WORKER_THREAD_SUSPEND_REASON@@@Z
 * Callees:
 *     ?TransitionToState@VIDMM_WORKER_THREAD@@QEAAXW4VIDMM_WORKER_THREAD_STATUS@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_WORKER_THREAD::RequestWorkerThreadStatus(__int64 a1, int a2, char a3)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8

  v4 = a2;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 32), 0);
  *(_QWORD *)(a1 + 40) = KeGetCurrentThread();
  if ( *(_DWORD *)(a1 + 24) != 5 || a3 || (_DWORD)v4 == 3 )
  {
    if ( *(_DWORD *)(a1 + 28) != (_DWORD)v4 )
    {
      VIDMM_WORKER_THREAD::TransitionToState(a1, v4);
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, v4);
    DxgkLogInternalTriageEvent(
      v6,
      0x40000LL,
      v7,
      (__int64)L"Rejecting request to change VidMm worker thread state to %d.",
      v4,
      0LL,
      0LL,
      0LL);
  }
  *(_QWORD *)(a1 + 40) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 32), 0);
  KeLeaveCriticalRegion();
}
