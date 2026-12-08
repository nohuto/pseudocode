/*
 * XREFs of SymCryptShortWeierstrassAddSideChannelUnsafe
 * Callers:
 *     SymCryptShortWeierstrassAdd
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SymCryptEcpointCopy
 *     SymCryptModAdd
 *     SymCryptModElementCopy
 *     SymCryptModElementCreate
 *     SymCryptModElementIsZero
 *     SymCryptModMul
 *     SymCryptModSquare
 *     SymCryptModSub
 */

void *__fastcall SymCryptShortWeierstrassAddSideChannelUnsafe(__int64 a1, _BYTE *a2, _BYTE *a3, _BYTE *a4, __int64 a5)
{
  _DWORD *v5; // rsi
  __int64 v6; // rax
  __int64 v9; // rdx
  __int64 v13; // rcx
  _DWORD *v14; // r12
  _BYTE *v15; // rdx
  __int64 v17; // rax
  const void **v18; // rbx
  __int64 v19; // rdi
  const void *v20; // rdi
  const void *v21; // r12
  _BYTE *v22; // rbx
  const void *v23; // rdx
  const void *v24; // rbx
  const void *v25; // rbx
  _DWORD *v26; // [rsp+30h] [rbp-89h]
  __int64 v27; // [rsp+38h] [rbp-81h]
  __int64 v28; // [rsp+40h] [rbp-79h]
  __int64 v29; // [rsp+48h] [rbp-71h]
  __int64 v31; // [rsp+58h] [rbp-61h]
  __int64 v32; // [rsp+60h] [rbp-59h]
  const void *v33[8]; // [rsp+70h] [rbp-49h] BYREF

  v5 = *(_DWORD **)(a1 + 616);
  v6 = (__int64)(a2 + 32);
  v9 = *(unsigned int *)(a1 + 36);
  v27 = v6;
  v13 = (unsigned int)(2 * v9);
  v28 = (__int64)&a2[v9 + 32];
  v14 = &a2[v13 + 32];
  v31 = (__int64)(a3 + 32);
  v29 = (__int64)v14;
  v32 = (__int64)&a3[v9 + 32];
  v26 = &a3[v13 + 32];
  memset(v33, 0, sizeof(v33));
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v5, v14) )
  {
    v15 = a3;
    return SymCryptEcpointCopy(a1, v15, a4);
  }
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v5, v26) )
  {
    v15 = a2;
    return SymCryptEcpointCopy(a1, v15, a4);
  }
  v17 = *(unsigned int *)(a1 + 36);
  v18 = v33;
  v19 = 8LL;
  do
  {
    *v18++ = (const void *)SymCryptModElementCreate(a5, v17, (__int64)v5);
    v17 = *(unsigned int *)(a1 + 36);
    a5 += v17;
    --v19;
  }
  while ( v19 );
  SymCryptModSquare(v5);
  SymCryptModMul(v5, (__int64)v14);
  SymCryptModSquare(v5);
  v20 = v33[2];
  SymCryptModMul(v5, v27);
  v21 = v33[3];
  SymCryptModMul(v5, v31);
  SymCryptModSub(v5, (__int64)v21);
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v5, (_DWORD *)v33[5]) )
  {
    SymCryptModElementCopy((__int64)v5, v33[0], (void *)v33[4]);
    SymCryptModSquare(v5);
    SymCryptModSquare(v5);
    SymCryptModSquare(v5);
    SymCryptModAdd(v5, v27);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v33[1]);
    SymCryptModSub(v5, (__int64)v33[1]);
    SymCryptModAdd(v5, (__int64)v33[1]);
    SymCryptModSquare(v5);
    SymCryptModMul(v5, (__int64)v20);
    SymCryptModAdd(v5, (__int64)v20);
    SymCryptModAdd(v5, (__int64)v33[0]);
    SymCryptModAdd(v5, (__int64)v20);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v33[0]);
    SymCryptModSub(v5, (__int64)v33[0]);
    SymCryptModSub(v5, (__int64)v33[1]);
    SymCryptModMul(v5, (__int64)v20);
    SymCryptModAdd(v5, (__int64)v33[5]);
    SymCryptModAdd(v5, (__int64)v33[5]);
    SymCryptModAdd(v5, (__int64)v33[5]);
    SymCryptModSub(v5, (__int64)v33[1]);
    SymCryptModAdd(v5, v28);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v20);
    SymCryptModSub(v5, (__int64)v20);
    v22 = a4;
    SymCryptModElementCopy((__int64)v5, v33[0], a4 + 32);
    v23 = v33[1];
  }
  else
  {
    v20 = v33[4];
    SymCryptModAdd(v5, v29);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v20);
    SymCryptModSub(v5, (__int64)v20);
    SymCryptModMul(v5, (__int64)v20);
    SymCryptModMul(v5, (__int64)v26);
    SymCryptModMul(v5, v28);
    v24 = v33[7];
    SymCryptModMul(v5, v32);
    SymCryptModSub(v5, (__int64)v24);
    SymCryptModAdd(v5, (__int64)v24);
    SymCryptModAdd(v5, (__int64)v33[5]);
    SymCryptModSquare(v5);
    SymCryptModMul(v5, (__int64)v21);
    SymCryptModMul(v5, (__int64)v33[2]);
    SymCryptModSquare(v5);
    SymCryptModSub(v5, (__int64)v33[2]);
    SymCryptModSub(v5, (__int64)v33[2]);
    SymCryptModSub(v5, (__int64)v33[2]);
    SymCryptModSub(v5, (__int64)v21);
    SymCryptModMul(v5, (__int64)v21);
    v25 = v33[6];
    SymCryptModMul(v5, (__int64)v33[6]);
    SymCryptModAdd(v5, (__int64)v25);
    SymCryptModSub(v5, (__int64)v21);
    v22 = a4;
    SymCryptModElementCopy((__int64)v5, v33[2], a4 + 32);
    v23 = v21;
  }
  SymCryptModElementCopy((__int64)v5, v23, &v22[*(unsigned int *)(a1 + 36) + 32]);
  return SymCryptModElementCopy((__int64)v5, v20, &v22[2 * *(_DWORD *)(a1 + 36) + 32]);
}
