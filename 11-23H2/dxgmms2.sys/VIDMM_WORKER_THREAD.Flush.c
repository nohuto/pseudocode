/*
 * XREFs of ?Flush@VIDMM_WORKER_THREAD@@QEAAXXZ
 * Callers:
 *     ?Escape@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_D3DKMT_VIDMM_ESCAPE@@H@Z
 * Callees:
 *     ?TransitionToState@VIDMM_WORKER_THREAD@@QEAAXW4VIDMM_WORKER_THREAD_STATUS@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_WORKER_THREAD::Flush(VIDMM_WORKER_THREAD *this)
{
  __int64 v2; // rcx
  __int64 v3; // r8

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 4, 0);
  *((_QWORD *)this + 5) = KeGetCurrentThread();
  if ( *((_DWORD *)this + 6) == 1 )
  {
    VIDMM_WORKER_THREAD::TransitionToState((__int64)this, 6);
    VIDMM_WORKER_THREAD::TransitionToState((__int64)this, 1);
  }
  else
  {
    WdLogSingleEntry1(1LL, *((int *)this + 6));
    DxgkLogInternalTriageEvent(
      v2,
      0x40000LL,
      v3,
      (__int64)L"Worker thread must be in the running state in order to flush. _CurrentStatus=%d.",
      *((int *)this + 6),
      0LL,
      0LL,
      0LL);
  }
  *((_QWORD *)this + 5) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 4, 0);
  KeLeaveCriticalRegion();
}
