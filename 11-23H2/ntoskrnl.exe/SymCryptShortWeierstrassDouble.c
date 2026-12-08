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

void *__fastcall SymCryptShortWeierstrassDouble(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r9
  __int64 v7; // r8
  __int64 *v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rax
  const void *v12; // r12
  __int64 v13; // rsi
  const void *v14; // r14
  const void *v15; // rdi
  _DWORD *v17; // [rsp+30h] [rbp-A8h]
  __int64 v19; // [rsp+48h] [rbp-90h]
  __int64 v20; // [rsp+50h] [rbp-88h]
  __int128 v22; // [rsp+60h] [rbp-78h] BYREF
  __int128 v23; // [rsp+70h] [rbp-68h]
  __int128 v24; // [rsp+80h] [rbp-58h]

  v5 = *(_QWORD *)(a1 + 616);
  v7 = *(unsigned int *)(a1 + 36);
  v17 = (_DWORD *)v5;
  v22 = 0LL;
  v19 = a2 + 32;
  v20 = v7 + a2 + 32;
  v23 = 0LL;
  v9 = (__int64 *)&v22;
  v24 = 0LL;
  v10 = 6LL;
  do
  {
    v11 = SymCryptModElementCreate(a5, (unsigned int)v7, v5);
    v5 = (__int64)v17;
    *v9++ = v11;
    a5 += *(unsigned int *)(a1 + 36);
    LODWORD(v7) = *(_DWORD *)(a1 + 36);
    --v10;
  }
  while ( v10 );
  v12 = (const void *)v22;
  SymCryptModSquare(v17);
  SymCryptModSquare(v17);
  v13 = *((_QWORD *)&v24 + 1);
  SymCryptModSquare(v17);
  v14 = (const void *)*((_QWORD *)&v22 + 1);
  SymCryptModAdd(v17, v19);
  SymCryptModSquare(v17);
  SymCryptModSub(v17, (__int64)v14);
  SymCryptModSub(v17, (__int64)v14);
  SymCryptModAdd(v17, (__int64)v14);
  SymCryptModSquare(v17);
  v15 = (const void *)v23;
  SymCryptModSquare(v17);
  SymCryptModMul(v17, (__int64)v15);
  SymCryptModAdd(v17, (__int64)v15);
  SymCryptModAdd(v17, (__int64)v12);
  SymCryptModAdd(v17, (__int64)v15);
  SymCryptModSquare(v17);
  SymCryptModSub(v17, (__int64)v12);
  SymCryptModSub(v17, (__int64)v12);
  SymCryptModSub(v17, (__int64)v14);
  SymCryptModMul(v17, (__int64)v15);
  SymCryptModAdd(v17, v13);
  SymCryptModAdd(v17, v13);
  SymCryptModAdd(v17, v13);
  SymCryptModSub(v17, (__int64)v14);
  SymCryptModAdd(v17, v20);
  SymCryptModSquare(v17);
  SymCryptModSub(v17, (__int64)v15);
  SymCryptModSub(v17, (__int64)v15);
  SymCryptModElementCopy((__int64)v17, v12, (void *)(a3 + 32));
  SymCryptModElementCopy((__int64)v17, v14, (void *)(*(unsigned int *)(a1 + 36) + a3 + 32));
  return SymCryptModElementCopy((__int64)v17, v15, (void *)((unsigned int)(2 * *(_DWORD *)(a1 + 36)) + a3 + 32));
}
