/*
 * XREFs of SymCryptFdefIntMaskedCopy
 * Callers:
 *     SymCryptIntMaskedCopy
 * Callees:
 *     SymCryptFdefMaskedCopyAsm
 */

void __fastcall SymCryptFdefIntMaskedCopy(const __m128i *a1, __m128i *a2, unsigned int a3)
{
  SymCryptFdefMaskedCopyAsm(a1 + 2, a2 + 2, a1->m128i_i32[1], a3);
}
