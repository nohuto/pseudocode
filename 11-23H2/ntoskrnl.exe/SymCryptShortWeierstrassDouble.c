/*
 * XREFs of SymCryptShortWeierstrassDouble
 * Callers:
 *     SymCryptShortWeierstrassAdd
 * Callees:
 *     __security_check_cookie
 *     SymCryptModAdd
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 */

void *__fastcall SymCryptShortWeierstrassDouble(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r9
  __int64 v8; // r8
  __int64 v9; // rbp
  __int64 v10; // r14
  __int64 *v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rax
  const void *v16; // r12
  __int64 v17; // r15
  __int64 v18; // rbp
  __int64 v19; // rsi
  const void *v20; // r14
  __int64 v21; // rbx
  const void *v22; // rdi
  _DWORD *v24; // [rsp+30h] [rbp-A8h]
  __int64 v25; // [rsp+38h] [rbp-A0h]
  __int64 v27; // [rsp+48h] [rbp-90h]
  __int64 v28; // [rsp+50h] [rbp-88h]
  __int128 v30; // [rsp+60h] [rbp-78h] BYREF
  __int128 v31; // [rsp+70h] [rbp-68h]
  __int128 v32; // [rsp+80h] [rbp-58h]

  v6 = *(_QWORD *)(a1 + 616);
  v8 = *(unsigned int *)(a1 + 36);
  v9 = a2 + 32;
  v10 = v8 + a2 + 32;
  v24 = (_DWORD *)v6;
  v30 = 0LL;
  v27 = a2 + 32;
  v28 = v10;
  v31 = 0LL;
  v25 = (unsigned int)(2 * v8) + a2 + 32;
  v12 = (__int64 *)&v30;
  v32 = 0LL;
  v13 = 6LL;
  do
  {
    v14 = SymCryptModElementCreate(a5, (unsigned int)v8, v6);
    v6 = (__int64)v24;
    *v12++ = v14;
    v15 = *(unsigned int *)(a1 + 36);
    a5 += v15;
    LODWORD(v8) = *(_DWORD *)(a1 + 36);
    --v13;
  }
  while ( v13 );
  v16 = (const void *)v30;
  v17 = a6 - (unsigned int)(6 * v15);
  SymCryptModSquare(v24, v9, v30, a5, v17);
  v18 = *((_QWORD *)&v31 + 1);
  SymCryptModSquare(v24, v10, *((__int64 *)&v31 + 1), a5, v17);
  v19 = *((_QWORD *)&v32 + 1);
  SymCryptModSquare(v24, v18, *((__int64 *)&v32 + 1), a5, v17);
  v20 = (const void *)*((_QWORD *)&v30 + 1);
  SymCryptModAdd(v24, v27, v18, *((__int64 *)&v30 + 1), a5, v17);
  SymCryptModSquare(v24, (__int64)v20, (__int64)v20, a5, v17);
  SymCryptModSub(v24, (__int64)v20, (__int64)v16, (__int64)v20, a5, v17);
  SymCryptModSub(v24, (__int64)v20, v19, (__int64)v20, a5, v17);
  SymCryptModAdd(v24, (__int64)v20, (__int64)v20, (__int64)v20, a5, v17);
  v21 = v32;
  SymCryptModSquare(v24, v25, v32, a5, v17);
  v22 = (const void *)v31;
  SymCryptModSquare(v24, v21, v31, a5, v17);
  SymCryptModMul(v24, (__int64)v22, *(_QWORD *)(a1 + 632), (__int64)v22, a5, v17);
  SymCryptModAdd(v24, (__int64)v22, (__int64)v16, (__int64)v22, a5, v17);
  SymCryptModAdd(v24, (__int64)v16, (__int64)v16, (__int64)v16, a5, v17);
  SymCryptModAdd(v24, (__int64)v22, (__int64)v16, (__int64)v22, a5, v17);
  SymCryptModSquare(v24, (__int64)v22, (__int64)v16, a5, v17);
  SymCryptModSub(v24, (__int64)v16, (__int64)v20, (__int64)v16, a5, v17);
  SymCryptModSub(v24, (__int64)v16, (__int64)v20, (__int64)v16, a5, v17);
  SymCryptModSub(v24, (__int64)v20, (__int64)v16, (__int64)v20, a5, v17);
  SymCryptModMul(v24, (__int64)v22, (__int64)v20, (__int64)v20, a5, v17);
  SymCryptModAdd(v24, v19, v19, v19, a5, v17);
  SymCryptModAdd(v24, v19, v19, v19, a5, v17);
  SymCryptModAdd(v24, v19, v19, v19, a5, v17);
  SymCryptModSub(v24, (__int64)v20, v19, (__int64)v20, a5, v17);
  SymCryptModAdd(v24, v28, v25, (__int64)v22, a5, v17);
  SymCryptModSquare(v24, (__int64)v22, (__int64)v22, a5, v17);
  SymCryptModSub(v24, (__int64)v22, v18, (__int64)v22, a5, v17);
  SymCryptModSub(v24, (__int64)v22, v21, (__int64)v22, a5, v17);
  SymCryptModElementCopy((__int64)v24, v16, (void *)(a3 + 32));
  SymCryptModElementCopy((__int64)v24, v20, (void *)(*(unsigned int *)(a1 + 36) + a3 + 32));
  return SymCryptModElementCopy((__int64)v24, v22, (void *)((unsigned int)(2 * *(_DWORD *)(a1 + 36)) + a3 + 32));
}
