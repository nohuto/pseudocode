/*
 * XREFs of SymCryptFdefModSquareMontgomery512
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdefMontgomeryReduce512Asm
 *     SymCryptFdefRawSquare512Asm
 */

__int64 __fastcall SymCryptFdefModSquareMontgomery512(__int64 a1, unsigned __int64 *a2, __m128i *a3, __m128i *a4)
{
  SymCryptFdefRawSquare512Asm(a2, *(unsigned int *)(a1 + 4), (unsigned __int64 *)a4);
  return SymCryptFdefMontgomeryReduce512Asm(a1, a4, a3);
}
