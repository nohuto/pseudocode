/*
 * XREFs of RtlpInitializeLfhRandomDataArray
 * Callers:
 *     RtlpCreateLowFragHeap
 *     RtlpHpLfhContextInitialize
 * Callees:
 *     RtlpHeapGenerateRandomValue64
 */

__int64 __fastcall RtlpInitializeLfhRandomDataArray(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 v3; // rdi
  unsigned __int64 RandomValue64; // rax
  __int64 result; // rax

  v2 = RtlpLowFragHeapRandomData;
  v3 = 32LL;
  do
  {
    RandomValue64 = RtlpHeapGenerateRandomValue64(a1, a2);
    a1 = 0x7F7F7F7F7F7F7F7FLL;
    result = RandomValue64 & 0x7F7F7F7F7F7F7F7FLL;
    *v2++ = result;
    --v3;
  }
  while ( v3 );
  return result;
}
