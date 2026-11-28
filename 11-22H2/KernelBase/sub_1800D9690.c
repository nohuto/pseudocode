/*
 * XREFs of sub_1800D9690 @ 0x1800D9690
 * Callers:
 *     sub_1800E3224 @ 0x1800E3224 (sub_1800E3224.c)
 * Callees:
 *     sub_1800D9490 @ 0x1800D9490 (sub_1800D9490.c)
 *     sub_1800E4464 @ 0x1800E4464 (sub_1800E4464.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

char __fastcall sub_1800D9690(__int64 a1, unsigned __int32 a2, _OWORD *a3)
{
  PVOID v6; // rdi
  char v7; // si
  __int64 v8; // rbp
  char *v9; // rbx
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  PVOID P; // [rsp+30h] [rbp-38h] BYREF
  char *v13; // [rsp+38h] [rbp-30h]

  sub_1800D9490(a1 + 32, (__int64 *)&P, a2);
  v6 = P;
  v7 = 0;
  v8 = 0LL;
  if ( P != v13 )
  {
    v9 = (char *)P + 4;
    do
    {
      v11 = *(_OWORD *)v9;
      if ( (unsigned __int8)sub_1800E4464(a1, a2, &v11, v9 + 20) && (!v7 || *(_QWORD *)(v9 + 36) > v8) )
      {
        v8 = *(_QWORD *)(v9 + 36);
        v7 = 1;
        *a3 = *(_OWORD *)v9;
      }
      v9 += 56;
    }
    while ( v9 - 4 != v13 );
  }
  if ( v6 )
    sub_1800E7764(v6);
  return v7;
}
