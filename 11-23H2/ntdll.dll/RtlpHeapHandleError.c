/*
 * XREFs of RtlpHeapHandleError
 * Callers:
 *     RtlCreateHeap
 *     RtlDestroyHeap
 *     RtlpCreateUCREntry
 *     RtlpDeCommitFreeBlock
 *     RtlpFindAndCommitPages
 *     RtlpFindUCREntry
 *     RtlpHpHeapHandleError
 *     RtlpInsertFreeBlock
 *     RtlpPopulateListIndex
 * Callees:
 *     RtlpReportHeapFailure
 */

void __fastcall RtlpHeapHandleError(int a1)
{
  if ( !byte_180187488 )
  {
    RtlpReportHeapFailure(a1);
  }
}
