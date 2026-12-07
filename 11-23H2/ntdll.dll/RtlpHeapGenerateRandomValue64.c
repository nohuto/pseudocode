/*
 * XREFs of RtlpHeapGenerateRandomValue64
 * Callers:
 *     RtlCreateHeap
 *     RtlInitializeHeapManager
 *     RtlpCreateHeapEncoding
 *     RtlpInitializeLfhRandomDataArray
 *     RtlpInitializeLowFragHeapManager
 * Callees:
 *     RtlpHeapGenerateRandomValue32
 */

unsigned __int64 __fastcall RtlpHeapGenerateRandomValue64(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  v2 = (unsigned __int64)(unsigned int)RtlpHeapGenerateRandomValue32(a1, a2) << 32;
  return v2 | (unsigned int)RtlpHeapGenerateRandomValue32(v4, v3);
}
