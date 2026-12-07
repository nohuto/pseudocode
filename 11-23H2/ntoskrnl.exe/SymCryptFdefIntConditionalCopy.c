/*
 * XREFs of SymCryptFdefIntConditionalCopy
 * Callers:
 *     SymCryptIntConditionalCopy
 * Callees:
 *     SymCryptFdefMaskedCopyAsm
 */

void __fastcall SymCryptFdefIntConditionalCopy(const __m128i *a1, __m128i *a2, unsigned int a3)
{
  SymCryptFdefMaskedCopyAsm(a1 + 2, a2 + 2, a1->m128i_i32[1], (unsigned __int64)-(__int64)a3 >> 32);
}
