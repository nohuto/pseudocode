/*
 * XREFs of SymCryptFdefModMulMontgomery
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdefMontgomeryReduce
 *     SymCryptFdefRawMul
 */

__int64 __fastcall SymCryptFdefModMulMontgomery(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        __m128i *a4,
        __m128i *a5)
{
  __int64 v7; // r9

  SymCryptFdefRawMul(a2, *(unsigned int *)(a1 + 4), a3, *(unsigned int *)(a1 + 4), a5);
  return SymCryptFdefMontgomeryReduce(a1, a5, a4, v7);
}
