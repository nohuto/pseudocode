/*
 * XREFs of sub_1800F13D0 @ 0x1800F13D0
 * Callers:
 *     __FC_Unsubscribe @ 0x1800F22B0 (__FC_Unsubscribe.c)
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800EDAB8 @ 0x1800EDAB8 (sub_1800EDAB8.c)
 */

void __fastcall sub_1800F13D0(_RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int128 v10; // xmm1
  _RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = a1;
  v2 = qword_180383DC8;
  sub_18006D300((_RTL_SRWLOCK *)(qword_180383DC8 + 88), &v11);
  v4 = *(_QWORD *)(v2 + 112);
  v5 = *(_QWORD *)(v2 + 96);
  v6 = v5 + 32 * v4;
  while ( v5 != v6 )
  {
    if ( *(_QWORD *)(v5 + 24) == a2 )
    {
      v7 = (v5 - *(_QWORD *)(v2 + 96)) >> 5;
      if ( v7 < v4 - 1 )
      {
        v8 = 32 * v7;
        do
        {
          v9 = *(_QWORD *)(v2 + 96);
          ++v7;
          *(_OWORD *)(v9 + v8) = *(_OWORD *)(v9 + v8 + 32);
          v10 = *(_OWORD *)(v9 + v8 + 48);
          v8 += 32LL;
          *(_OWORD *)(v9 + v8 - 16) = v10;
          v4 = *(_QWORD *)(v2 + 112);
        }
        while ( v7 < v4 - 1 );
      }
      *(_QWORD *)(v2 + 112) = v4 - 1;
      if ( v4 == 1 )
        sub_1800EDAB8(v2);
      break;
    }
    v5 += 32LL;
  }
  sub_180068324(&v11);
}
