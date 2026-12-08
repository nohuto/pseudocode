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
  __int64 *v9; // rsi
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *v16; // [rsp+38h] [rbp-30h]

  v6 = *(_DWORD **)(a1 + 616);
  v16 = 0LL;
  v9 = &v15;
  v11 = 2LL;
  v12 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v6);
  do
  {
    v13 = SymCryptModElementCreate(a5, v12, (__int64)v6);
    a5 += v12;
    *v9 = v13;
    a6 -= v12;
    ++v9;
    --v11;
  }
  while ( v11 );
  SymCryptModMul(v6, a2 + 32);
  SymCryptModMul(v6, a3 + 32);
  return SymCryptModElementIsEqual((__int64)v6, v15, v16);
}
