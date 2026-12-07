/*
 * XREFs of RtlpLogHeapFailure
 * Callers:
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGetUserInfoHeap
 *     RtlpAllocateHeap
 *     RtlpAllocateHeapInternal
 *     RtlpAnalyzeHeapFailure
 *     RtlpCoalesceFreeBlocks
 *     RtlpCoalesceHeap
 *     RtlpCreateSplitBlock
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 *     RtlpDestroyHeapSegment
 *     RtlpFindAndCommitPages
 *     RtlpFreeHeap
 *     RtlpFreeHeapInternal
 *     RtlpGrowBlockInPlace
 *     RtlpHeapAddListEntry
 *     RtlpHeapFindListLookupEntry
 *     RtlpHeapRemoveListEntry
 *     RtlpHpCheckAllocationSizeLimit
 *     RtlpHpFreeHeap
 *     RtlpHpHeapCheckCommitLimit
 *     RtlpHpHeapValidateProtection
 *     RtlpHpLargeFree
 *     RtlpHpLfhSubsegmentFreeBlock
 *     RtlpHpSegFree
 *     RtlpHpSegReAlloc
 *     RtlpHpVaMgrCtxQuery
 *     RtlpHpVsContextAllocateInternal
 *     RtlpHpVsContextFree
 *     RtlpHpVsContextFreeInternal
 *     RtlpHpVsContextGrowInPlace
 *     RtlpInitializeHeapSegment
 *     RtlpInsertFreeBlock
 *     RtlpInsertUCRBlock
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpLowFragHeapFlushCaches
 *     RtlpProbeUserBufferSafe
 *     RtlpReAllocateHeap
 *     RtlpReAllocateHeapInternal
 *     RtlpRemoveUCRBlock
 *     RtlpValidateHeapSegment
 *     RtlReAllocateHeap
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlSizeHeap
 *     RtlZeroHeap
 * Callees:
 *     RtlpHpHeapHandleError
 */

void __fastcall RtlpLogHeapFailure(int a1, __int64 a2, unsigned __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  if ( qword_1801848C0 != a2 )
  {
    qword_1801848D8 = a5;
    qword_1801848E0 = a6;
    dword_1801848B8 = a1;
    qword_1801848C0 = a2;
    qword_1801848C8 = a3;
    qword_1801848D0 = a4;
    RtlpHpHeapHandleError(a1, a2, a3);
  }
}
