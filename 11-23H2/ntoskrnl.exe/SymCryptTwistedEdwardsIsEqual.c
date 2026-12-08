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
  __int64 *v9; // rdi
  __int64 v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r15
  _DWORD *v16; // r14
  int IsEqual; // r12d
  int v18; // edi
  char v19; // bl
  __int64 v21; // [rsp+30h] [rbp-58h] BYREF
  _DWORD *v22; // [rsp+38h] [rbp-50h]
  _DWORD *v23; // [rsp+90h] [rbp+8h]

  v6 = *(_DWORD **)(a1 + 616);
  v22 = 0LL;
  v23 = v6;
  v9 = &v21;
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
  v14 = *(unsigned int *)(a1 + 36);
  v15 = v21;
  SymCryptModMul(v6, a2 + 32);
  v16 = v22;
  SymCryptModMul(v6, a3 + 32);
  IsEqual = SymCryptModElementIsEqual((__int64)v6, v15, v16);
  SymCryptModNeg(v23);
  v18 = SymCryptModElementIsEqual((__int64)v23, v15, v16);
  SymCryptModMul(v23, v14 + a2 + 32);
  SymCryptModMul(v23, v14 + a3 + 32);
  v19 = a4 | ((-(__int64)a4 & 0x100000000LL) == 0);
  return (IsEqual & ((unsigned __int64)-(__int64)(v19 & 1) >> 32) | v18 & (unsigned int)((unsigned __int64)-(__int64)(v19 & 2) >> 32)) & (unsigned int)SymCryptModElementIsEqual((__int64)v23, v15, v16);
}
