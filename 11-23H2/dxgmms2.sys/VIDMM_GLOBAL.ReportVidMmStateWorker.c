/*
 * XREFs of ?ReportVidMmStateWorker@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ReportHeapStates@VIDMM_RECYCLE_HEAP_MGR@@QEAAXXZ
 *     ?ReportPagingProcessState@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ReportProcessAdapterBudget@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PROCESS_ADAPTER_INFO@@@Z
 *     ?ReportProcessStates@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ReportSegment@VIDMM_SEGMENT@@QEAAXXZ
 *     ?ReportSegmentState@VIDMM_SEGMENT@@QEAAXXZ
 *     ?ReportState@VIDMM_DMA_POOL@@QEAAXXZ
 */

void __fastcall VIDMM_GLOBAL::ReportVidMmStateWorker(VIDMM_GLOBAL *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int i; // esi
  unsigned int j; // esi
  struct _LIST_ENTRY *Flink; // rdi
  VIDMM_GLOBAL *k; // rdi
  _BYTE v9[8]; // [rsp+20h] [rbp-28h] BYREF
  PULONG_PTR PushLock; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+30h] [rbp-18h]

  v3 = 0;
  for ( i = 0; i < *((_DWORD *)this + 926); ++i )
  {
    VIDMM_SEGMENT::ReportSegment(*(VIDMM_SEGMENT **)(*((_QWORD *)this + 464) + 8LL * i), a2, a3);
  }
  for ( j = 0; j < *((_DWORD *)this + 1754); ++j )
  {
    if ( *((_QWORD *)this + j + 143) )
    {
      VIDMM_DMA_POOL::ReportState(*((VIDMM_DMA_POOL **)this + j + 79), a2, a3);
    }
  }
  if ( *((_DWORD *)this + 926) )
  {
    do
    {
      VIDMM_SEGMENT::ReportSegmentState(*(VIDMM_SEGMENT **)(*((_QWORD *)this + 464) + 8LL * v3++), a2, a3);
    }
    while ( v3 < *((_DWORD *)this + 926) );
  }
  if ( (*(_DWORD *)(*((_QWORD *)this + 3) + 436LL) & 1) != 0 )
  {
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK(
      (DXGAUTOPUSHLOCK *)v9,
      (struct _KTHREAD **)VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListLock,
      0);
    DXGPUSHLOCK::AcquireExclusive(PushLock);
    Flink = VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead.Flink;
    v11 = 2;
    while ( Flink != &VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead )
    {
      VIDMM_RECYCLE_HEAP_MGR::ReportHeapStates((VIDMM_RECYCLE_HEAP_MGR *)&Flink[-100]);
      Flink = Flink->Flink;
    }
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v9);
  }
  VIDMM_GLOBAL::ReportProcessStates((struct _KTHREAD **)this);
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9, (struct _KTHREAD **)this + 5134, 0);
  DXGPUSHLOCK::AcquireShared(PushLock);
  v11 = 1;
  for ( k = (VIDMM_GLOBAL *)*((_QWORD *)this + 5140); k != (VIDMM_GLOBAL *)((char *)this + 41120); k = *(VIDMM_GLOBAL **)k )
  {
    VIDMM_GLOBAL::ReportProcessAdapterBudget(this, (struct _KTHREAD **)k - 3);
  }
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v9);
  VIDMM_GLOBAL::ReportPagingProcessState(this);
}
