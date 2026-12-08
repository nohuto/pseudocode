/*
 * XREFs of ?EvictAllMemoryAllocationInList@VIDMM_GLOBAL@@IEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?EvictAllReclaimedAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?EvictAllAllocationInList@VIDMM_GLOBAL@@IEAAXPEAU_LIST_ENTRY@@PEAIPEA_K@Z
 *     GetBucketIdForAllocationSizePow2
 */

void __fastcall VIDMM_GLOBAL::EvictAllMemoryAllocationInList(VIDMM_GLOBAL *this, struct VIDMM_ALLOC *a2)
{
  struct _LIST_ENTRY *v2; // rsi
  __int64 v4; // rdi
  __int64 BucketIdForAllocationSizePow2; // rdx
  unsigned __int64 v6; // r8
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = (struct _LIST_ENTRY *)((char *)this + 3752);
  if ( v2->Flink != v2 )
  {
    v4 = 0LL;
    v7 = 0;
    v8 = 0LL;
    if ( a2 )
    {
      v4 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 16LL);
      if ( v4 )
      {
        KeQueryPerformanceCounter(0LL);
      }
    }
    VIDMM_GLOBAL::EvictAllAllocationInList(this, v2, &v7, &v8);
    if ( v4 )
    {
      KeQueryPerformanceCounter(0LL);
      BucketIdForAllocationSizePow2 = (unsigned int)GetBucketIdForAllocationSizePow2(*(unsigned int *)(**(_QWORD **)a2 + 16LL));
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 4 * BucketIdForAllocationSizePow2 + 1216));
      _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 4 * BucketIdForAllocationSizePow2 + 1304), v7);
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 8 * BucketIdForAllocationSizePow2 + 1392), v8);
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 8 * BucketIdForAllocationSizePow2 + 1568), v6);
      *(_BYTE *)(v4 + 1744) = 1;
    }
  }
}
