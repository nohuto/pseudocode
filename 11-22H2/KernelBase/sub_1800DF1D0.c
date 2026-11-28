/*
 * XREFs of sub_1800DF1D0 @ 0x1800DF1D0
 * Callers:
 *     sub_1800BBE84 @ 0x1800BBE84 (sub_1800BBE84.c)
 *     sub_1800D959C @ 0x1800D959C (sub_1800D959C.c)
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800DF1D0(__int64 a1, __int64 a2, char a3, unsigned int a4)
{
  __int128 v4; // rtt
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rax

  v4 = *(_QWORD *)a1 - a2;
  v5 = a4;
  v6 = v4 / *(__int64 *)(a1 + 8) - a4;
  if ( (__int64)(v4 / *(__int64 *)(a1 + 8)) <= v5 )
    v6 = 0LL;
  if ( (a3 & 0x20) != 0 )
  {
    v7 = *(unsigned int *)(a1 + 20);
  }
  else if ( (a3 & 0x40) != 0 )
  {
    v7 = *(unsigned int *)(a1 + 24);
  }
  else
  {
    v7 = *(unsigned int *)(a1 + 16);
  }
  return v6 >= v7;
}
