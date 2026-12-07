/*
 * XREFs of ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 * Callers:
 *     ?FullySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?IndefinitelySuspend@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?Yield@VIDMM_DEVICE@@QEAAXPEAV1@@Z
 * Callees:
 *     ?Suspend@VIDMM_PAGING_QUEUE@@QEAAXXZ
 */

void __fastcall VIDMM_DEVICE::SuspendPagingQueues(VIDMM_DEVICE *this)
{
  VIDMM_DEVICE *v2; // rbx
  VIDMM_PAGING_QUEUE *v3; // rcx

  if ( !*((_BYTE *)this + 57) )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 15, 0);
    *((_QWORD *)this + 16) = KeGetCurrentThread();
    v2 = (VIDMM_DEVICE *)*((_QWORD *)this + 13);
    while ( v2 != (VIDMM_DEVICE *)((char *)this + 104) )
    {
      v3 = (VIDMM_DEVICE *)((char *)v2 - 48);
      v2 = *(VIDMM_DEVICE **)v2;
      VIDMM_PAGING_QUEUE::Suspend(v3);
    }
    *((_BYTE *)this + 57) = 1;
    *((_QWORD *)this + 16) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 15, 0);
    KeLeaveCriticalRegion();
  }
}
