/*
 * XREFs of SymCryptMontgomeryIsEqual
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModMul
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptMontgomeryIsEqual(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _DWORD *v6; // rbp
  __int64 *v10; // rsi
  __int64 v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *v18; // [rsp+38h] [rbp-30h]

  v6 = *(_DWORD **)(a1 + 616);
  v18 = 0LL;
  v10 = &v17;
  v12 = 2LL;
  v13 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v6);
  do
  {
    v14 = SymCryptModElementCreate(a5, v13, (__int64)v6);
    a5 += v13;
    *v10 = v14;
    a6 -= v13;
    ++v10;
    --v12;
  }
  while ( v12 );
  v15 = *(unsigned int *)(a1 + 36);
  SymCryptModMul(v6, a2 + 32, v15 + a3 + 32, v17, a5, a6);
  SymCryptModMul(v6, a3 + 32, v15 + a2 + 32, (__int64)v18, a5, a6);
  return SymCryptModElementIsEqual((__int64)v6, v17, v18);
}
