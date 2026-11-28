/*
 * XREFs of sub_1800F1494 @ 0x1800F1494
 * Callers:
 *     sub_1800EDAB8 @ 0x1800EDAB8 (sub_1800EDAB8.c)
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800EB2DC @ 0x1800EB2DC (sub_1800EB2DC.c)
 *     sub_1800EDDC0 @ 0x1800EDDC0 (sub_1800EDDC0.c)
 */

void __fastcall sub_1800F1494(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  char v5; // si
  __int64 v6; // rdx
  __int64 v7; // rax
  _RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = 0;
  sub_18006D300((_RTL_SRWLOCK *)(a1 + 8), &v8);
  v6 = *(_QWORD *)(a1 + 1352);
  v7 = v6 + 24LL * *(_QWORD *)(a1 + 1368);
  while ( v6 != v7 )
  {
    if ( *(_QWORD *)(v6 + 16) == a2 )
    {
      if ( v6 )
      {
        sub_1800EDDC0((__int64 *)(a1 + 1352), v6);
        v4 = *(_QWORD *)(a1 + 1368);
        v5 = 1;
      }
      break;
    }
    v6 += 24LL;
  }
  sub_180068324(&v8);
  if ( v5 )
  {
    if ( *(_QWORD *)(a1 + 1096) )
      sub_1800EB2DC(a1 + 984, v4);
  }
}
