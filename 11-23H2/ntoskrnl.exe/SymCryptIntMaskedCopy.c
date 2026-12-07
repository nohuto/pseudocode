/*
 * XREFs of SymCryptIntMaskedCopy
 * Callers:
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptFixedWindowRecoding
 * Callees:
 *     SymCryptFdefIntMaskedCopy
 */

void __fastcall SymCryptIntMaskedCopy(const __m128i *a1, __m128i *a2, unsigned int a3)
{
  SymCryptFdefIntMaskedCopy(a1, a2, a3);
}
