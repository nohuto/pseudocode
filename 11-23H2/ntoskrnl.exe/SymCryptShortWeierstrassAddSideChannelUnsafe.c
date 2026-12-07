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

void *__fastcall SymCryptShortWeierstrassAddSideChannelUnsafe(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        _BYTE *a4,
        __int64 a5,
        __int64 a6)
{
  _DWORD *v6; // rsi
  __int64 v7; // rax
  __int64 v10; // rdx
  __int64 v14; // rcx
  _DWORD *v15; // r12
  _BYTE *v16; // rdx
  __int64 v18; // rax
  const void **v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // r15
  const void *v22; // rbx
  const void *v23; // rdi
  const void *v24; // r12
  const void *v25; // rbx
  _BYTE *v26; // rbx
  const void *v27; // rdx
  const void *v28; // rbx
  const void *v29; // rbx
  _DWORD *v30; // [rsp+30h] [rbp-89h]
  __int64 v31; // [rsp+38h] [rbp-81h]
  __int64 v32; // [rsp+40h] [rbp-79h]
  __int64 v33; // [rsp+48h] [rbp-71h]
  __int64 v35; // [rsp+58h] [rbp-61h]
  __int64 v36; // [rsp+60h] [rbp-59h]
  const void *v37[8]; // [rsp+70h] [rbp-49h] BYREF

  v6 = *(_DWORD **)(a1 + 616);
  v7 = (__int64)(a2 + 32);
  v10 = *(unsigned int *)(a1 + 36);
  v31 = v7;
  v14 = (unsigned int)(2 * v10);
  v32 = (__int64)&a2[v10 + 32];
  v15 = &a2[v14 + 32];
  v35 = (__int64)(a3 + 32);
  v33 = (__int64)v15;
  v36 = (__int64)&a3[v10 + 32];
  v30 = &a3[v14 + 32];
  memset(v37, 0, sizeof(v37));
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v6, v15) )
  {
    v16 = a3;
    return SymCryptEcpointCopy(a1, v16, a4);
  }
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v6, v30) )
  {
    v16 = a2;
    return SymCryptEcpointCopy(a1, v16, a4);
  }
  v18 = *(unsigned int *)(a1 + 36);
  v19 = v37;
  v20 = 8LL;
  do
  {
    *v19++ = (const void *)SymCryptModElementCreate(a5, v18, (__int64)v6);
    v18 = *(unsigned int *)(a1 + 36);
    a5 += v18;
    --v20;
  }
  while ( v20 );
  v21 = a6 - (unsigned int)(8 * v18);
  SymCryptModSquare(v6, (__int64)v15, (__int64)v37[0], a5, v21);
  SymCryptModMul(v6, (__int64)v15, (__int64)v37[0], (__int64)v37[1], a5, v21);
  v22 = v37[6];
  SymCryptModSquare(v6, (__int64)v30, (__int64)v37[6], a5, v21);
  v23 = v37[2];
  SymCryptModMul(v6, v31, (__int64)v22, (__int64)v37[2], a5, v21);
  v24 = v37[3];
  SymCryptModMul(v6, v35, (__int64)v37[0], (__int64)v37[3], a5, v21);
  SymCryptModSub(v6, (__int64)v24, (__int64)v23, (__int64)v37[5], a5, v21);
  if ( (unsigned int)SymCryptModElementIsZero((__int64)v6, (_DWORD *)v37[5]) )
  {
    v25 = v37[4];
    SymCryptModElementCopy((__int64)v6, v37[0], (void *)v37[4]);
    SymCryptModSquare(v6, v31, (__int64)v37[0], a5, v21);
    SymCryptModSquare(v6, v32, (__int64)v24, a5, v21);
    SymCryptModSquare(v6, (__int64)v24, (__int64)v37[5], a5, v21);
    SymCryptModAdd(v6, v31, (__int64)v24, (__int64)v37[1], a5, v21);
    SymCryptModSquare(v6, (__int64)v37[1], (__int64)v37[1], a5, v21);
    SymCryptModSub(v6, (__int64)v37[1], (__int64)v37[0], (__int64)v37[1], a5, v21);
    SymCryptModSub(v6, (__int64)v37[1], (__int64)v37[5], (__int64)v37[1], a5, v21);
    SymCryptModAdd(v6, (__int64)v37[1], (__int64)v37[1], (__int64)v37[1], a5, v21);
    SymCryptModSquare(v6, (__int64)v25, (__int64)v23, a5, v21);
    SymCryptModMul(v6, (__int64)v23, *(_QWORD *)(a1 + 632), (__int64)v23, a5, v21);
    SymCryptModAdd(v6, (__int64)v23, (__int64)v37[0], (__int64)v23, a5, v21);
    SymCryptModAdd(v6, (__int64)v37[0], (__int64)v37[0], (__int64)v37[0], a5, v21);
    SymCryptModAdd(v6, (__int64)v23, (__int64)v37[0], (__int64)v23, a5, v21);
    SymCryptModSquare(v6, (__int64)v23, (__int64)v37[0], a5, v21);
    SymCryptModSub(v6, (__int64)v37[0], (__int64)v37[1], (__int64)v37[0], a5, v21);
    SymCryptModSub(v6, (__int64)v37[0], (__int64)v37[1], (__int64)v37[0], a5, v21);
    SymCryptModSub(v6, (__int64)v37[1], (__int64)v37[0], (__int64)v37[1], a5, v21);
    SymCryptModMul(v6, (__int64)v23, (__int64)v37[1], (__int64)v37[1], a5, v21);
    SymCryptModAdd(v6, (__int64)v37[5], (__int64)v37[5], (__int64)v37[5], a5, v21);
    SymCryptModAdd(v6, (__int64)v37[5], (__int64)v37[5], (__int64)v37[5], a5, v21);
    SymCryptModAdd(v6, (__int64)v37[5], (__int64)v37[5], (__int64)v37[5], a5, v21);
    SymCryptModSub(v6, (__int64)v37[1], (__int64)v37[5], (__int64)v37[1], a5, v21);
    SymCryptModAdd(v6, v32, v33, (__int64)v23, a5, v21);
    SymCryptModSquare(v6, (__int64)v23, (__int64)v23, a5, v21);
    SymCryptModSub(v6, (__int64)v23, (__int64)v24, (__int64)v23, a5, v21);
    SymCryptModSub(v6, (__int64)v23, (__int64)v25, (__int64)v23, a5, v21);
    v26 = a4;
    SymCryptModElementCopy((__int64)v6, v37[0], a4 + 32);
    v27 = v37[1];
  }
  else
  {
    v23 = v37[4];
    SymCryptModAdd(v6, v33, (__int64)v30, (__int64)v37[4], a5, v21);
    SymCryptModSquare(v6, (__int64)v23, (__int64)v23, a5, v21);
    SymCryptModSub(v6, (__int64)v23, (__int64)v37[0], (__int64)v23, a5, v21);
    SymCryptModSub(v6, (__int64)v23, (__int64)v22, (__int64)v23, a5, v21);
    SymCryptModMul(v6, (__int64)v23, (__int64)v37[5], (__int64)v23, a5, v21);
    SymCryptModMul(v6, (__int64)v30, (__int64)v22, (__int64)v22, a5, v21);
    SymCryptModMul(v6, v32, (__int64)v22, (__int64)v22, a5, v21);
    v28 = v37[7];
    SymCryptModMul(v6, v36, (__int64)v37[1], (__int64)v37[7], a5, v21);
    SymCryptModSub(v6, (__int64)v28, (__int64)v37[6], (__int64)v28, a5, v21);
    SymCryptModAdd(v6, (__int64)v28, (__int64)v28, (__int64)v28, a5, v21);
    SymCryptModAdd(v6, (__int64)v37[5], (__int64)v37[5], (__int64)v24, a5, v21);
    SymCryptModSquare(v6, (__int64)v24, (__int64)v24, a5, v21);
    SymCryptModMul(v6, (__int64)v24, (__int64)v37[5], (__int64)v37[5], a5, v21);
    SymCryptModMul(v6, (__int64)v37[2], (__int64)v24, (__int64)v24, a5, v21);
    SymCryptModSquare(v6, (__int64)v28, (__int64)v37[2], a5, v21);
    SymCryptModSub(v6, (__int64)v37[2], (__int64)v37[5], (__int64)v37[2], a5, v21);
    SymCryptModSub(v6, (__int64)v37[2], (__int64)v24, (__int64)v37[2], a5, v21);
    SymCryptModSub(v6, (__int64)v37[2], (__int64)v24, (__int64)v37[2], a5, v21);
    SymCryptModSub(v6, (__int64)v24, (__int64)v37[2], (__int64)v24, a5, v21);
    SymCryptModMul(v6, (__int64)v24, (__int64)v28, (__int64)v24, a5, v21);
    v29 = v37[6];
    SymCryptModMul(v6, (__int64)v37[6], (__int64)v37[5], (__int64)v37[6], a5, v21);
    SymCryptModAdd(v6, (__int64)v29, (__int64)v29, (__int64)v29, a5, v21);
    SymCryptModSub(v6, (__int64)v24, (__int64)v29, (__int64)v24, a5, v21);
    v26 = a4;
    SymCryptModElementCopy((__int64)v6, v37[2], a4 + 32);
    v27 = v24;
  }
  SymCryptModElementCopy((__int64)v6, v27, &v26[*(unsigned int *)(a1 + 36) + 32]);
  return SymCryptModElementCopy((__int64)v6, v23, &v26[2 * *(_DWORD *)(a1 + 36) + 32]);
}
