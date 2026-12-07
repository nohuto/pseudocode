/*
 * XREFs of SymCryptShortWeierstrassAddDiffNonZero
 * Callers:
 *     SymCryptShortWeierstrassAdd
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SymCryptModAdd
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 */

void *__fastcall SymCryptShortWeierstrassAddDiffNonZero(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rbx
  _DWORD *v7; // r14
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 *v12; // rdi
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rbx
  _DWORD *v16; // rsi
  __int64 v17; // r12
  __int64 v18; // r15
  const void *v19; // r14
  const void *v20; // rbp
  __int64 v21; // rdi
  const void *v22; // rsi
  __int64 v23; // rbx
  _DWORD *v25; // [rsp+30h] [rbp-E8h]
  __int64 v26; // [rsp+38h] [rbp-E0h]
  __int64 v27; // [rsp+40h] [rbp-D8h]
  __int64 v28; // [rsp+48h] [rbp-D0h]
  __int64 v29; // [rsp+50h] [rbp-C8h]
  __int64 v30; // [rsp+58h] [rbp-C0h]
  __int64 v31; // [rsp+60h] [rbp-B8h]
  __int64 v34[8]; // [rsp+80h] [rbp-98h] BYREF

  v6 = *(unsigned int *)(a1 + 36);
  v7 = *(_DWORD **)(a1 + 616);
  v27 = a2 + 32;
  v30 = v6 + a2 + 32;
  v10 = (unsigned int)(2 * v6);
  v28 = a3 + 32;
  v11 = v10 + a2 + 32;
  v25 = v7;
  v29 = v11;
  v31 = v6 + a3 + 32;
  v26 = v10 + a3 + 32;
  memset(v34, 0, sizeof(v34));
  v12 = v34;
  v13 = 8LL;
  do
  {
    *v12++ = SymCryptModElementCreate(a5, (unsigned int)v6, (__int64)v7);
    v14 = *(unsigned int *)(a1 + 36);
    a5 += v14;
    LODWORD(v6) = *(_DWORD *)(a1 + 36);
    --v13;
  }
  while ( v13 );
  v15 = v34[0];
  v16 = v7;
  v17 = a6 - (unsigned int)(8 * v14);
  SymCryptModSquare(v7, v11, v34[0], a5, v17);
  SymCryptModMul(v7, v11, v15, v34[1], a5, v17);
  v18 = v34[6];
  SymCryptModSquare(v7, v26, v34[6], a5, v17);
  v19 = (const void *)v34[2];
  SymCryptModMul(v16, v27, v18, v34[2], a5, v17);
  v20 = (const void *)v34[3];
  SymCryptModMul(v16, v28, v15, v34[3], a5, v17);
  v21 = v34[5];
  SymCryptModSub(v16, (__int64)v20, (__int64)v19, v34[5], a5, v17);
  v22 = (const void *)v34[4];
  SymCryptModAdd(v25, v29, v26, v34[4], a5, v17);
  SymCryptModSquare(v25, (__int64)v22, (__int64)v22, a5, v17);
  SymCryptModSub(v25, (__int64)v22, v15, (__int64)v22, a5, v17);
  SymCryptModSub(v25, (__int64)v22, v18, (__int64)v22, a5, v17);
  SymCryptModMul(v25, (__int64)v22, v21, (__int64)v22, a5, v17);
  SymCryptModMul(v25, v26, v18, v18, a5, v17);
  SymCryptModMul(v25, v30, v18, v18, a5, v17);
  v23 = v34[7];
  SymCryptModMul(v25, v31, v34[1], v34[7], a5, v17);
  SymCryptModSub(v25, v23, v18, v23, a5, v17);
  SymCryptModAdd(v25, v23, v23, v23, a5, v17);
  SymCryptModAdd(v25, v21, v21, (__int64)v20, a5, v17);
  SymCryptModSquare(v25, (__int64)v20, (__int64)v20, a5, v17);
  SymCryptModMul(v25, (__int64)v20, v21, v21, a5, v17);
  SymCryptModMul(v25, (__int64)v19, (__int64)v20, (__int64)v20, a5, v17);
  SymCryptModSquare(v25, v23, (__int64)v19, a5, v17);
  SymCryptModSub(v25, (__int64)v19, v21, (__int64)v19, a5, v17);
  SymCryptModSub(v25, (__int64)v19, (__int64)v20, (__int64)v19, a5, v17);
  SymCryptModSub(v25, (__int64)v19, (__int64)v20, (__int64)v19, a5, v17);
  SymCryptModSub(v25, (__int64)v20, (__int64)v19, (__int64)v20, a5, v17);
  SymCryptModMul(v25, (__int64)v20, v23, (__int64)v20, a5, v17);
  SymCryptModMul(v25, v18, v21, v18, a5, v17);
  SymCryptModAdd(v25, v18, v18, v18, a5, v17);
  SymCryptModSub(v25, (__int64)v20, v18, (__int64)v20, a5, v17);
  SymCryptModElementCopy((__int64)v25, v19, (void *)(a4 + 32));
  SymCryptModElementCopy((__int64)v25, v20, (void *)(*(unsigned int *)(a1 + 36) + a4 + 32));
  return SymCryptModElementCopy((__int64)v25, v22, (void *)((unsigned int)(2 * *(_DWORD *)(a1 + 36)) + a4 + 32));
}
