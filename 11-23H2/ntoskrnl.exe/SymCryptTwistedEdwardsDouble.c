/*
 * XREFs of SymCryptTwistedEdwardsDouble
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptTwistedEdwardsDouble(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _DWORD *v9; // r12
  __int64 *v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rdi
  __int64 v17; // r13
  __int64 v18; // r12
  __int64 v19; // r14
  __int64 v20; // rbp
  __int64 v21; // r15
  __int64 v22; // rsi
  __int64 v23; // rdi
  __int64 v24; // rbx
  __int64 v26; // [rsp+20h] [rbp-C8h]
  __int64 v27; // [rsp+20h] [rbp-C8h]
  _DWORD *v28; // [rsp+30h] [rbp-B8h]
  __int64 v31; // [rsp+48h] [rbp-A0h]
  __int64 v33[8]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v34; // [rsp+118h] [rbp+30h]

  memset(v33, 0, sizeof(v33));
  v9 = *(_DWORD **)(a1 + 616);
  v28 = v9;
  v11 = v33;
  v12 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v9);
  v13 = 8LL;
  do
  {
    v14 = SymCryptModElementCreate(a5, v12, (__int64)v9);
    a5 += v12;
    *v11 = v14;
    a6 -= v12;
    ++v11;
    --v13;
  }
  while ( v13 );
  v15 = v33[0];
  v16 = a2 + 32;
  v17 = *(unsigned int *)(a1 + 36);
  v34 = a6;
  v31 = a5;
  SymCryptModSquare(v9, v16, v33[0], a5, a6);
  v18 = v33[1];
  SymCryptModSquare(v28, v17 + a2 + 32, v33[1], a5, a6);
  v26 = a6;
  v19 = v33[2];
  SymCryptModSquare(v28, (unsigned int)(2 * v17) + a2 + 32, v33[2], a5, v26);
  SymCryptModAdd(v28, v19, v19, v19, a5, v34);
  v20 = v33[3];
  SymCryptModMul(v28, *(_QWORD *)(a1 + 632), v15, v33[3], a5, v34);
  v27 = a5;
  v21 = v33[4];
  SymCryptModAdd(v28, v16, v17 + a2 + 32, v33[4], v27, v34);
  SymCryptModSquare(v28, v21, v21, v31, v34);
  SymCryptModSub(v28, v21, v15, v21, v31, v34);
  SymCryptModSub(v28, v21, v18, v21, v31, v34);
  v22 = v33[6];
  SymCryptModAdd(v28, v20, v18, v33[6], v31, v34);
  v23 = v33[5];
  SymCryptModSub(v28, v22, v19, v33[5], v31, v34);
  v24 = v33[7];
  SymCryptModSub(v28, v20, v18, v33[7], v31, v34);
  SymCryptModMul(v28, v21, v23, a3 + 32, v31, v34);
  SymCryptModMul(v28, v22, v24, v17 + a3 + 32, v31, v34);
  SymCryptModMul(v28, v21, v24, a3 + (unsigned int)(3 * v17) + 32LL, v31, v34);
  return SymCryptModMul(v28, v23, v22, (unsigned int)(2 * v17) + a3 + 32, v31, v34);
}
