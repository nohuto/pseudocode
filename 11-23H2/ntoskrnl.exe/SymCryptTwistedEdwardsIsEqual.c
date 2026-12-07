/*
 * XREFs of SymCryptTwistedEdwardsIsEqual
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModMul
 *     SymCryptModNeg
 *     SymCryptSizeofModElementFromModulus
 */

unsigned __int64 __fastcall SymCryptTwistedEdwardsIsEqual(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  _DWORD *v6; // r12
  __int64 *v10; // rdi
  __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // r15
  __int64 v19; // rbp
  _DWORD *v20; // r14
  int IsEqual; // r12d
  int v22; // edi
  __int64 v24; // [rsp+28h] [rbp-60h]
  __int64 v25; // [rsp+30h] [rbp-58h] BYREF
  _DWORD *v26; // [rsp+38h] [rbp-50h]
  _DWORD *v27; // [rsp+90h] [rbp+8h]
  __int64 v31; // [rsp+B8h] [rbp+30h]

  v6 = *(_DWORD **)(a1 + 616);
  v26 = 0LL;
  v27 = v6;
  v10 = &v25;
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
  v31 = a6;
  v16 = (unsigned int)(2 * v15);
  v17 = v16 + a3;
  v18 = v25;
  v19 = v16 + a2;
  SymCryptModMul(v6, a2 + 32, v17 + 32, v25, a5, a6);
  v24 = a6;
  v20 = v26;
  SymCryptModMul(v6, a3 + 32, v19 + 32, (__int64)v26, a5, v24);
  IsEqual = SymCryptModElementIsEqual((__int64)v6, v18, v20);
  SymCryptModNeg(v27, (__int64)v20, (__int64)v20, a5, v31);
  v22 = SymCryptModElementIsEqual((__int64)v27, v18, v20);
  SymCryptModMul(v27, v15 + a2 + 32, v17 + 32, v18, a5, v31);
  SymCryptModMul(v27, v15 + a3 + 32, v19 + 32, (__int64)v20, a5, v31);
  LOBYTE(v17) = a4 | ((-(__int64)a4 & 0x100000000LL) == 0);
  return (IsEqual & ((unsigned __int64)-(v17 & 1) >> 32) | v22 & (unsigned int)((unsigned __int64)-(v17 & 2) >> 32)) & (unsigned int)SymCryptModElementIsEqual((__int64)v27, v18, v20);
}
