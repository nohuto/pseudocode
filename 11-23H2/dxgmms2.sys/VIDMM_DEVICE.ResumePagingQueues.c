/*
 * XREFs of ?ResumePagingQueues@VIDMM_DEVICE@@QEAAXXZ
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?Resume@VIDMM_PAGING_QUEUE@@QEAAXXZ
 */

void __fastcall VIDMM_DEVICE::ResumePagingQueues(VIDMM_DEVICE *this)
{
  unsigned __int64 *v2; // rdi
  char *v3; // rsi
  char *v4; // rbx
  VIDMM_PAGING_QUEUE *v5; // rcx

  if ( *((_BYTE *)this + 57) == 1 )
  {
    v2 = (unsigned __int64 *)((char *)this + 120);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v2, 0);
    v3 = (char *)this + 104;
    v2[1] = (unsigned __int64)KeGetCurrentThread();
    *((_BYTE *)this + 57) = 0;
    v4 = (char *)*((_QWORD *)this + 13);
    while ( v4 != v3 )
    {
      v5 = (VIDMM_PAGING_QUEUE *)(v4 - 48);
      v4 = *(char **)v4;
      VIDMM_PAGING_QUEUE::Resume(v5);
    }
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
}
