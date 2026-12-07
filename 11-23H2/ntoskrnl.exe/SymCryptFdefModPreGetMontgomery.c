/*
 * XREFs of SymCryptFdefModPreGetMontgomery
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     SymCryptFdefMontgomeryReduce
 *     SymCryptWipe
 */

__m128i *__fastcall SymCryptFdefModPreGetMontgomery(__int64 a1, const void *a2, __m128i *a3)
{
  int v3; // edi
  size_t v6; // rbx
  __int64 v7; // r9

  v3 = *(_DWORD *)(a1 + 4);
  v6 = (unsigned int)(v3 << 6);
  memmove(a3, a2, v6);
  SymCryptWipe((__int64)a3->m128i_i64 + 4 * (unsigned int)(16 * v3), (unsigned int)v6);
  SymCryptFdefMontgomeryReduce(a1, a3, a3, v7);
  return a3;
}
