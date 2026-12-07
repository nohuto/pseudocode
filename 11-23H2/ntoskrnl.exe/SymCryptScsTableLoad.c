/*
 * XREFs of SymCryptScsTableLoad
 * Callers:
 *     SymCryptModExpWindowed
 * Callees:
 *     SymCryptScsTableLoad128Xmm
 *     SymCryptScsTableLoadC
 */

__m128i *__fastcall SymCryptScsTableLoad(__int64 a1, unsigned int a2, __m128i *a3)
{
  if ( *(_DWORD *)(a1 + 12) == 128 )
  {
    return SymCryptScsTableLoad128Xmm(a1, a2, a3);
  }
  else
  {
    return (__m128i *)SymCryptScsTableLoadC(a1, a2, a3->m128i_i64);
  }
}
