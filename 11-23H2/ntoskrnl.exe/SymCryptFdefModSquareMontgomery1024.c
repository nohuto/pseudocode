/*
 * XREFs of SymCryptFdefModSquareMontgomery1024
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptFdefMontgomeryReduce1024Asm
 *     SymCryptFdefRawSquare1024Asm
 */

__int64 __fastcall SymCryptFdefModSquareMontgomery1024(__int64 a1, unsigned __int64 *a2, __m128i *a3, __m128i *a4)
{
  SymCryptFdefRawSquare1024Asm(a2, *(unsigned int *)(a1 + 4), (unsigned __int64 *)a4);
  return SymCryptFdefMontgomeryReduce1024Asm(a1, a4, a3);
}
