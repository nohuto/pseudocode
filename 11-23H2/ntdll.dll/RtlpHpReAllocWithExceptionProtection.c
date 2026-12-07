/*
 * XREFs of RtlpHpReAllocWithExceptionProtection
 * Callers:
 *     RtlReAllocateHeap
 * Callees:
 *     RtlpHeapExceptionFilter
 *     RtlpHpTagReAllocateHeap
 *     RtlpReAllocateHeapInternal
 */

char *__fastcall RtlpHpReAllocWithExceptionProtection(_DWORD *a1, int a2, unsigned __int64 a3, SIZE_T a4)
{
  if ( (RtlpHpHeapFeatures & 2) != 0 )
  {
    return RtlpHpTagReAllocateHeap(a1, a3, a4, a2);
  }
  else
  {
    return RtlpReAllocateHeapInternal(a1, a2, a3, a4, 0LL, 0LL);
  }
}
