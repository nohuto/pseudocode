/*
 * XREFs of ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAX11PEAEE@Z
 *     ?Allocate@VIDMM_RECYCLE_HEAP_MGR@@UEAAJ_KIW4_VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAX22PEAEEE@Z
 *     ?BuildIdleCommittedMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?BuildIdleLockedMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CleanupFreeBlock@VIDMM_RECYCLE_BLOCK@@QEAA_NPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CombineFreedRanges@VIDMM_RECYCLE_BLOCK@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@00@Z
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?Lock@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 *     ?MergeWithNeighborsIfPossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAV1@XZ
 *     ?ResizeMultirangeToExcludeOverlap@VIDMM_RECYCLE_HEAP@@AEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@0@Z
 *     ?ShrinkOnTailRangeFree@VIDMM_RECYCLE_BLOCK@@QEAA?AW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callees:
 *     ??_GVIDMM_RECYCLE_BLOCK@@QEAAPEAXI@Z
 *     ?FreeWithStore@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAU_LOOKASIDE_LIST_EX@@PEAXPEAPEAXPEAI@Z
 *     ?NotifyMultirangeEvent@VIDMM_RECYCLE_BLOCK@@QEAAXW4RangeOp@1@PEAX@Z
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(
        VIDMM_RECYCLE_HEAP_MGR *this,
        struct VIDMM_RECYCLE_MULTIRANGE *a2)
{
  void *v4; // rcx
  VIDMM_RECYCLE_BLOCK *v5; // rcx
  __int64 v6; // rax
  bool v7; // zf

  v4 = (void *)*((_QWORD *)a2 + 12);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    *((_QWORD *)a2 + 12) = 0LL;
  }
  VIDMM_RECYCLE_BLOCK::NotifyMultirangeEvent(*((_QWORD *)a2 + 10), 1, (__int64)a2);
  v5 = (VIDMM_RECYCLE_BLOCK *)*((_QWORD *)a2 + 10);
  v6 = *((_QWORD *)v5 + 1) - 1LL;
  v7 = *(_QWORD *)v5 == 0LL;
  *((_QWORD *)v5 + 1) = v6;
  if ( v7 && !v6 )
  {
    VIDMM_RECYCLE_BLOCK::`scalar deleting destructor'(v5);
  }
  *((_QWORD *)a2 + 28) = 0LL;
  *((_BYTE *)a2 + 232) = 1;
  VIDMM_RECYCLE_HEAP_MGR::FreeWithStore(
    this,
    *((struct _LOOKASIDE_LIST_EX **)this + 165),
    a2,
    (void **)this + 207,
    (unsigned int *)this + 405);
}
