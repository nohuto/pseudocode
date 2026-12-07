/*
 * XREFs of RtlpHpAllocWithExceptionProtection
 * Callers:
 *     RtlAllocateHeap
 * Callees:
 *     RtlpAllocateHeapInternal
 *     RtlpHeapExceptionFilter
 *     RtlpHpTagAllocateHeap
 */

unsigned __int64 __fastcall RtlpHpAllocWithExceptionProtection(unsigned __int16 *a1, unsigned __int64 a2, int a3)
{
  if ( (RtlpHpHeapFeatures & 2) != 0 )
  {
    return RtlpHpTagAllocateHeap(a1, a2, a3);
  }
  else
  {
    return RtlpAllocateHeapInternal(a1, a2, a3, 0);
  }
}
