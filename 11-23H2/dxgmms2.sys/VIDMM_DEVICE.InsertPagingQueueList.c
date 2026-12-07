/*
 * XREFs of ?InsertPagingQueueList@VIDMM_DEVICE@@QEAAXPEAVVIDMM_PAGING_QUEUE@@@Z
 * Callers:
 *     ?InitializePagingQueue@VIDMM_PAGING_QUEUE@@QEAAJPEAVVIDMM_DEVICE@@IPEAVVIDMM_GLOBAL@@W4VIDMM_PAGING_QUEUE_TYPE@@@Z
 * Callees:
 *     ?SetStatus@VIDMM_PAGING_QUEUE@@QEAAXW4VIDMM_PAGING_QUEUE_STATUS@@@Z
 */

void __fastcall VIDMM_DEVICE::InsertPagingQueueList(__int64 **this, struct VIDMM_PAGING_QUEUE *a2)
{
  VIDMM_DEVICE *v4; // rax
  VIDMM_DEVICE **v5; // rcx
  __int64 v6; // rbx
  unsigned __int64 *v7; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 15, 0);
  this[16] = (__int64 *)KeGetCurrentThread();
  v4 = (struct VIDMM_PAGING_QUEUE *)((char *)a2 + 48);
  v5 = (VIDMM_DEVICE **)this[14];
  if ( *v5 != (VIDMM_DEVICE *)(this + 13) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v4 = this + 13;
  *((_QWORD *)a2 + 7) = v5;
  *v5 = v4;
  this[14] = (__int64 *)v4;
  this[16] = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 15, 0);
  KeLeaveCriticalRegion();
  if ( *((_BYTE *)this + 57) )
  {
    v6 = **this;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 144), 0);
    *(_QWORD *)(v6 + 152) = KeGetCurrentThread();
    VIDMM_PAGING_QUEUE::SetStatus((__int64 *)a2, 2);
    v7 = (unsigned __int64 *)(**this + 144);
    v7[1] = 0LL;
    ExReleasePushLockExclusiveEx(v7, 0);
    KeLeaveCriticalRegion();
  }
}
