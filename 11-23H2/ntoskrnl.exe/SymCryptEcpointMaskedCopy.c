/*
 * XREFs of SymCryptEcpointMaskedCopy
 * Callers:
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptShortWeierstrassAdd
 * Callees:
 *     SymCryptFdefMaskedCopy
 */

void __fastcall SymCryptEcpointMaskedCopy(__int64 a1, const __m128i *a2, __m128i *a3, unsigned int a4)
{
  a3->m128i_i8[0] &= a2->m128i_i8[0];
  SymCryptFdefMaskedCopy(a2 + 2, a3 + 2, *(_DWORD *)(a1 + 16) * (*(_DWORD *)(a1 + 8) & 0xF), a4);
}
