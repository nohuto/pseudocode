/*
 * XREFs of SymCryptFdefModSetPostMontgomery
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdefMontgomeryReduce
 *     SymCryptFdefRawMul
 */

__int64 __fastcall SymCryptFdefModSetPostMontgomery(__int64 a1, __m128i *a2, __m128i *a3)
{
  __int64 v6; // r9

  SymCryptFdefRawMul(
    (unsigned __int64 *)a2,
    *(unsigned int *)(a1 + 4),
    *(unsigned __int64 **)(a1 + 40),
    *(unsigned int *)(a1 + 4),
    a3);
  return SymCryptFdefMontgomeryReduce(a1, a3, a2, v6);
}
