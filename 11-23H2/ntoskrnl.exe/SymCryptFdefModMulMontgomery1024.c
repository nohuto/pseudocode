/*
 * XREFs of SymCryptFdefModMulMontgomery1024
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdefMontgomeryReduce1024Asm
 *     SymCryptFdefRawMul1024Asm
 */

__int64 __fastcall SymCryptFdefModMulMontgomery1024(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        __m128i *a4,
        __m128i *a5)
{
  SymCryptFdefRawMul1024Asm(a2, a3, *(unsigned int *)(a1 + 4), (unsigned __int64 *)a5);
  return SymCryptFdefMontgomeryReduce1024Asm(a1, a5, a4);
}
