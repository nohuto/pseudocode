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
 *     KeBugCheckEx
 */

void __noreturn RtlpHeapHandleError()
{
  if ( dword_140C0C288 == 22 )
  {
    KeBugCheckEx(0xC2u, 0x46uLL, qword_140C0C290, 0LL, 0LL);
  }
  KeBugCheckEx(0x13Au, dword_140C0C288, qword_140C0C290, qword_140C0C298, 0LL);
}
