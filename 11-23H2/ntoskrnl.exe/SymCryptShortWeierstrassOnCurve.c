/*
 * XREFs of SymCryptShortWeierstrassOnCurve
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModAdd
 *     SymCryptModElementCreate
 *     SymCryptModElementIsEqual
 *     SymCryptModMul
 *     SymCryptModSquare
 */

__int64 __fastcall SymCryptShortWeierstrassOnCurve(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _DWORD *v4; // r12
  __int64 *v5; // rbx
  __int64 v7; // r15
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rsi
  _DWORD *v18; // rdi
  __int64 v20; // [rsp+30h] [rbp-38h] BYREF
  _DWORD *v21; // [rsp+38h] [rbp-30h]

  v4 = *(_DWORD **)(a1 + 616);
  v5 = &v20;
  v21 = 0LL;
  v7 = *(unsigned int *)(a1 + 36);
  v11 = 2LL;
  do
  {
    v12 = SymCryptModElementCreate(a3, v7, (__int64)v4);
    v7 = *(unsigned int *)(a1 + 36);
    a3 += v7;
    *v5++ = v12;
    --v11;
  }
  while ( v11 );
  v13 = (unsigned int)(2 * v7);
  v14 = a4 - v13;
  v15 = v13 + a2 + 32;
  v16 = a2 + 32;
  v17 = v20;
  SymCryptModSquare(v4, v15, v20, a3, v14);
  v18 = v21;
  SymCryptModSquare(v4, v17, (__int64)v21, a3, v14);
  SymCryptModMul(v4, v17, (__int64)v18, v17, a3, v14);
  SymCryptModMul(v4, v17, *(_QWORD *)(a1 + 640), v17, a3, v14);
  SymCryptModMul(v4, (__int64)v18, v16, (__int64)v18, a3, v14);
  SymCryptModMul(v4, (__int64)v18, *(_QWORD *)(a1 + 632), (__int64)v18, a3, v14);
  SymCryptModAdd(v4, v17, (__int64)v18, (__int64)v18, a3, v14);
  SymCryptModSquare(v4, v16, v17, a3, v14);
  SymCryptModMul(v4, v17, v16, v17, a3, v14);
  SymCryptModAdd(v4, v17, (__int64)v18, (__int64)v18, a3, v14);
  SymCryptModSquare(v4, v7 + a2 + 32, v17, a3, v14);
  return SymCryptModElementIsEqual((__int64)v4, v17, v18);
}
