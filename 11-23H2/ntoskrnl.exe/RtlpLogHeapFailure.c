/*
 * XREFs of RtlpLogHeapFailure
 * Callers:
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpAllocateHeap
 *     RtlpAnalyzeHeapFailure
 *     RtlpCoalesceFreeBlocks
 *     RtlpCreateSplitBlock
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 *     RtlpDestroyHeapSegment
 *     RtlpFindAndCommitPages
 *     RtlpFreeHeap
 *     RtlpFreeHeapInternal
 *     RtlpHeapListCompare
 *     RtlpHpAllocateHeap
 *     RtlpHpCheckAllocationSizeLimit
 *     RtlpHpFixedVsFree
 *     RtlpHpFreeHeap
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpHpLargeFree
 *     RtlpHpLfhSubsegmentFreeBlock
 *     RtlpHpSegFree
 *     RtlpHpSegMgrCommit
 *     RtlpHpVaMgrCtxQuery
 *     RtlpHpVsContextAllocateInternal
 *     RtlpHpVsContextFree
 *     RtlpHpVsContextFreeList
 *     RtlpInitializeHeapSegment
 *     RtlpInsertFreeBlock
 *     RtlpInsertUCRBlock
 *     RtlpProbeUserBufferSafe
 *     RtlpRemoveUCRBlock
 *     RtlpSizeHeapInternal
 *     RtlSizeHeap
 *     RtlZeroHeap
 * Callees:
 *     RtlpHpHeapHandleError
 */

void __fastcall RtlpLogHeapFailure(int a1, __int64 a2, unsigned __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  if ( qword_140C0C290 != a2 )
  {
    qword_140C0C2A8 = a5;
    qword_140C0C2B0 = a6;
    dword_140C0C288 = a1;
    qword_140C0C290 = a2;
    qword_140C0C298 = a3;
    qword_140C0C2A0 = a4;
    RtlpHpHeapHandleError(a1, a2, a3);
  }
}
