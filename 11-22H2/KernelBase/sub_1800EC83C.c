/*
 * XREFs of sub_1800EC83C @ 0x1800EC83C
 * Callers:
 *     sub_1800EE028 @ 0x1800EE028 (sub_1800EE028.c)
 *     sub_1800F1980 @ 0x1800F1980 (sub_1800F1980.c)
 * Callees:
 *     sub_1800BBA18 @ 0x1800BBA18 (sub_1800BBA18.c)
 *     sub_1800EA0C4 @ 0x1800EA0C4 (sub_1800EA0C4.c)
 *     sub_1800EC1EC @ 0x1800EC1EC (sub_1800EC1EC.c)
 */

char __fastcall sub_1800EC83C(__int64 *a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1800EC1EC((__int64)a1, a2);
  if ( a1[5] - a1[4] < 16 )
    sub_1800BBA18(a1 + 1, v3);
  v4 = a1[4];
  v6 = 123;
  a1[4] = v4 + 16;
  *(_QWORD *)v4 = 0LL;
  *(_BYTE *)(v4 + 8) = 0;
  sub_1800EA0C4(*a1, &v6);
  return 1;
}
