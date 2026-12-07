/*
 * XREFs of ?Suspend@VIDMM_PAGING_QUEUE@@QEAAXXZ
 * Callers:
 *     ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 * Callees:
 *     ?SetStatus@VIDMM_PAGING_QUEUE@@QEAAXW4VIDMM_PAGING_QUEUE_STATUS@@@Z
 */

void __fastcall VIDMM_PAGING_QUEUE::Suspend(VIDMM_PAGING_QUEUE *this)
{
  __int64 v1; // rbx
  unsigned __int64 *v3; // rcx

  v1 = *((_QWORD *)this + 10);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v1 + 144), 0);
  *(_QWORD *)(v1 + 152) = KeGetCurrentThread();
  VIDMM_PAGING_QUEUE::SetStatus((__int64 *)this, 2);
  v3 = (unsigned __int64 *)(*((_QWORD *)this + 10) + 144LL);
  v3[1] = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
}
