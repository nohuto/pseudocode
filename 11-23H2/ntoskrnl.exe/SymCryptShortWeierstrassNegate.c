/*
 * XREFs of SymCryptShortWeierstrassNegate
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModElementCreate
 *     SymCryptModElementMaskedCopy
 *     SymCryptModNeg
 */

void __fastcall SymCryptShortWeierstrassNegate(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  _DWORD *v4; // r14
  __int64 v6; // rdx
  __m128i *v8; // rsi
  const __m128i *v9; // rdi

  v4 = *(_DWORD **)(a1 + 616);
  v6 = *(unsigned int *)(a1 + 36);
  v8 = (__m128i *)(v6 + a2);
  v9 = (const __m128i *)SymCryptModElementCreate(a4, v6, (__int64)v4);
  SymCryptModNeg(v4);
  SymCryptModElementMaskedCopy((__int64)v4, v9, v8 + 2, a3);
}
