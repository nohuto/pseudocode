/*
 * XREFs of RtlpGetHeapProtection
 * Callers:
 *     RtlpCommitBlock
 *     RtlpCreateLowFragHeap
 *     RtlpExtendHeap
 *     RtlpExtendLowFragHeapSegment
 *     RtlpFindAndCommitPages
 *     RtlpFreeHeapInternal
 *     RtlpFreeUserBlockToHeap
 *     RtlpGetContainingRange
 *     RtlpHpAllocVirtBlockCommitFirst
 *     RtlpInitializeHeapSegment
 *     RtlpLowFragHeapFlushCaches
 *     RtlpQueryExtendedInformationHeap
 *     RtlProtectHeap
 * Callees:
 *     RtlpHpHeapValidateProtection
 */

__int64 __fastcall RtlpGetHeapProtection(_DWORD *a1, int a2)
{
  __int64 result; // rax

  result = (a1[28] & 0x40000) != 0 ? 64 : 4;
  if ( a2 )
  {
    return RtlpHpHeapValidateProtection(a1, result, 0, 0LL);
  }
  return result;
}
