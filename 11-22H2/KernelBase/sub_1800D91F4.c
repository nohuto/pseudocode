/*
 * XREFs of sub_1800D91F4 @ 0x1800D91F4
 * Callers:
 *     sub_1800E5B64 @ 0x1800E5B64 (sub_1800E5B64.c)
 *     sub_1800E5CA8 @ 0x1800E5CA8 (sub_1800E5CA8.c)
 * Callees:
 *     sub_1800D75F4 @ 0x1800D75F4 (sub_1800D75F4.c)
 *     sub_1800E4994 @ 0x1800E4994 (sub_1800E4994.c)
 */

char __fastcall sub_1800D91F4(__int64 *a1, int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  a1[4] -= 16LL;
  if ( *(_QWORD *)a1[4] )
  {
    v3 = *a1;
    LOBYTE(v6) = 10;
    sub_1800D75F4(v3, &v6);
    sub_1800E4994(a1);
  }
  v4 = *a1;
  LOBYTE(v6) = 125;
  sub_1800D75F4(v4, &v6);
  return 1;
}
