/*
 * XREFs of RtlpHpAllocWithExceptionProtection
 * Callers:
 *     RtlAllocateHeap
 * Callees:
 *     RtlpAllocateHeapInternal
 *     RtlpHeapExceptionFilter
 */

_OWORD *__fastcall RtlpHpAllocWithExceptionProtection(_DWORD *a1, unsigned __int64 a2, int a3, __int16 a4)
{
  return RtlpAllocateHeapInternal(a1, a2, a3, a4);
}
