/*
 * XREFs of sub_1800D5AC0 @ 0x1800D5AC0
 * Callers:
 *     sub_1800D9310 @ 0x1800D9310 (sub_1800D9310.c)
 * Callees:
 *     sub_1800D6994 @ 0x1800D6994 (sub_1800D6994.c)
 *     sub_1800E53CC @ 0x1800E53CC (sub_1800E53CC.c)
 *     sub_1800E770C @ 0x1800E770C (sub_1800E770C.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 *     sub_1801381E0 @ 0x1801381E0 (sub_1801381E0.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall sub_1800D5AC0(__int64 *a1, PVOID a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // rsi
  PVOID v15; // rdx
  __int64 v16; // rcx
  __int64 result; // rax
  unsigned __int64 v18; // rax
  unsigned int v19; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v6 = ((__int64)a2 - *a1) / 56;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 3);
  if ( v7 == 0x492492492492492LL )
    sub_1800E53CC();
  v8 = v7 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 3);
  if ( v9 <= 0x492492492492492LL - (v9 >> 1) )
  {
    v18 = (v9 >> 1) + v9;
    v10 = v8;
    if ( v18 >= v8 )
      v10 = v18;
    if ( v10 > 0x492492492492492LL )
    {
      v19 = sub_1801381E0(2147483659LL);
      sub_180151A94(retaddr, 41LL, "mincore\\testinproduction\\lib\\tip_memory.h", v19);
    }
  }
  else
  {
    v10 = 0x492492492492492LL;
  }
  v11 = 56 * v10;
  v12 = sub_1800E770C(56 * v10);
  v13 = v12;
  v14 = v12 + 56 * v6;
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *(_OWORD *)(v14 + 16) = *(_OWORD *)(a3 + 16);
  *(_OWORD *)(v14 + 32) = *(_OWORD *)(a3 + 32);
  *(_QWORD *)(v14 + 48) = *(_QWORD *)(a3 + 48);
  v15 = (PVOID)a1[1];
  v16 = *a1;
  if ( a2 != v15 )
  {
    sub_1800D6994(v16, a2, v12);
    v15 = (PVOID)a1[1];
    v13 = v14 + 56;
    v16 = (__int64)a2;
  }
  sub_1800D6994(v16, v15, v13);
  if ( *a1 )
    sub_1800E7764((PVOID)*a1);
  result = v14;
  *a1 = v12;
  a1[1] = v12 + 56 * v8;
  a1[2] = v11 + v12;
  return result;
}
