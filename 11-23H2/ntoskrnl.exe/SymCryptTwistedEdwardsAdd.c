/*
 * XREFs of SymCryptTwistedEdwardsAdd
 * Callers:
 *     SymCryptTwistedEdwardsAddDiffNonZero
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSub
 *     SymCryptSizeofModElementFromModulus
 */

__int64 __fastcall SymCryptTwistedEdwardsAdd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  _DWORD *v10; // rsi
  __int64 v11; // rbx
  __int64 *v12; // rdi
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbp
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // r13
  __int64 v20; // r15
  __int64 v21; // rsi
  __int64 v22; // r12
  __int64 v23; // rbp
  __int64 v24; // rdi
  __int64 v25; // rbx
  __int64 v27; // [rsp+20h] [rbp-F8h]
  __int64 v28; // [rsp+28h] [rbp-F0h]
  _DWORD *v29; // [rsp+30h] [rbp-E8h]
  __int64 v30; // [rsp+38h] [rbp-E0h]
  __int64 v35; // [rsp+60h] [rbp-B8h]
  __int64 v36[8]; // [rsp+80h] [rbp-98h] BYREF

  memset(v36, 0, sizeof(v36));
  v10 = *(_DWORD **)(a1 + 616);
  v29 = v10;
  v11 = (unsigned int)SymCryptSizeofModElementFromModulus((__int64)v10);
  v12 = v36;
  v13 = 8LL;
  do
  {
    v14 = SymCryptModElementCreate(a6, v11, (__int64)v10);
    a6 += v11;
    v15 = a7 - v11;
    *v12 = v14;
    a7 -= v11;
    ++v12;
    --v13;
  }
  while ( v13 );
  v16 = a2 + 32;
  v28 = v15;
  v17 = a2 + 32;
  v35 = *(unsigned int *)(a1 + 36);
  v18 = v35 + a2;
  v30 = a6;
  v19 = v36[0];
  SymCryptModMul(v10, v17, a3 + 32, v36[0], a6, v28);
  SymCryptModMul(v10, v18 + 32, v35 + a3 + 32, v36[1], a6, a7);
  v27 = a6;
  v20 = v36[2];
  SymCryptModMul(v10, (unsigned int)(3 * v35) + a2 + 32, (unsigned int)(3 * v35) + a3 + 32, v36[2], v27, a7);
  SymCryptModMul(v10, *(_QWORD *)(a1 + 640), v20, v20, v30, a7);
  v21 = v36[3];
  SymCryptModMul(v29, (unsigned int)(2 * v35) + a2 + 32, (unsigned int)(2 * v35) + a3 + 32, v36[3], v30, a7);
  v22 = v36[4];
  SymCryptModAdd(v29, v16, v18 + 32, v36[4], v30, a7);
  v23 = v36[5];
  SymCryptModAdd(v29, a3 + 32, v35 + a3 + 32, v36[5], v30, a7);
  SymCryptModMul(v29, v22, v23, v22, v30, a7);
  SymCryptModSub(v29, v22, v19, v22, v30, a7);
  SymCryptModSub(v29, v22, v36[1], v22, v30, a7);
  SymCryptModSub(v29, v21, v20, v23, v30, a7);
  v24 = v36[6];
  SymCryptModAdd(v29, v21, v20, v36[6], v30, a7);
  v25 = v36[7];
  SymCryptModMul(v29, *(_QWORD *)(a1 + 632), v19, v36[7], v30, a7);
  SymCryptModSub(v29, v36[1], v25, v25, v30, a7);
  SymCryptModMul(v29, v22, v23, a4 + 32, v30, a7);
  SymCryptModMul(v29, v24, v25, a4 + v35 + 32, v30, a7);
  SymCryptModMul(v29, v22, v25, a4 + (unsigned int)(3 * v35) + 32LL, v30, a7);
  return SymCryptModMul(v29, v23, v24, (unsigned int)(2 * v35) + a4 + 32, v30, a7);
}
