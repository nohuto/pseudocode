/*
 * XREFs of sub_1800E2C78 @ 0x1800E2C78
 * Callers:
 *     sub_1800E5CA8 @ 0x1800E5CA8 (sub_1800E5CA8.c)
 *     sub_1800E765C @ 0x1800E765C (sub_1800E765C.c)
 * Callees:
 *     sub_1800BBA18 @ 0x1800BBA18 (sub_1800BBA18.c)
 *     sub_1800D75F4 @ 0x1800D75F4 (sub_1800D75F4.c)
 *     sub_1800DFB84 @ 0x1800DFB84 (sub_1800DFB84.c)
 */

char __fastcall sub_1800E2C78(__int64 *a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1800DFB84((__int64)a1, a2);
  if ( a1[5] - a1[4] < 16 )
    sub_1800BBA18(a1 + 1, v3);
  v4 = a1[4];
  v6 = 123;
  a1[4] = v4 + 16;
  *(_QWORD *)v4 = 0LL;
  *(_BYTE *)(v4 + 8) = 0;
  sub_1800D75F4(*a1, &v6);
  return 1;
}
