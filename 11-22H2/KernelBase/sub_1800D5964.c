/*
 * XREFs of sub_1800D5964 @ 0x1800D5964
 * Callers:
 *     sub_1800D6A98 @ 0x1800D6A98 (sub_1800D6A98.c)
 * Callees:
 *     sub_1800D6964 @ 0x1800D6964 (sub_1800D6964.c)
 *     sub_1800E5128 @ 0x1800E5128 (sub_1800E5128.c)
 *     sub_1800E53CC @ 0x1800E53CC (sub_1800E53CC.c)
 *     sub_1800E770C @ 0x1800E770C (sub_1800E770C.c)
 *     sub_1801381E0 @ 0x1801381E0 (sub_1801381E0.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall sub_1800D5964(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r10
  unsigned int v19; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v6 = (a2 - *a1) / 20;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 2);
  if ( v7 == 0xCCCCCCCCCCCCCCCLL )
    sub_1800E53CC();
  v8 = v7 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 2);
  v10 = v9 >> 1;
  if ( v9 <= 0xCCCCCCCCCCCCCCCLL - (v9 >> 1) )
  {
    v11 = v8;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 > 0xCCCCCCCCCCCCCCCLL )
    {
      v19 = sub_1801381E0(2147483659LL);
      sub_180151A94(retaddr, 41LL, "mincore\\testinproduction\\lib\\tip_memory.h", v19);
    }
  }
  else
  {
    v11 = 0xCCCCCCCCCCCCCCCLL;
  }
  v12 = sub_1800E770C(20 * v11);
  v13 = v12;
  v14 = v12 + 20 * v6;
  *(_OWORD *)v14 = *(_OWORD *)a3;
  *(_DWORD *)(v14 + 16) = *(_DWORD *)(a3 + 16);
  v15 = a1[1];
  v16 = *a1;
  if ( a2 != v15 )
  {
    sub_1800D6964(v16, a2, v12);
    v15 = a1[1];
    v13 = v14 + 20;
    v16 = a2;
  }
  sub_1800D6964(v16, v15, v13);
  sub_1800E5128(a1, v17, v8, v11);
  return v14;
}
