/*
 * XREFs of sub_1800E3050 @ 0x1800E3050
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068324 @ 0x180068324 (sub_180068324.c)
 *     sub_18006D300 @ 0x18006D300 (sub_18006D300.c)
 *     sub_1800BBAD0 @ 0x1800BBAD0 (sub_1800BBAD0.c)
 *     sub_1800BBCA0 @ 0x1800BBCA0 (sub_1800BBCA0.c)
 *     sub_1800BBE84 @ 0x1800BBE84 (sub_1800BBE84.c)
 *     sub_1800D7A34 @ 0x1800D7A34 (sub_1800D7A34.c)
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

char __fastcall sub_1800E3050(int a1)
{
  __int64 v2; // rbx
  char v3; // si
  __int64 v4; // rbx
  char v5; // di
  PVOID v6; // rcx
  PVOID P[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h]
  _BYTE v10[28]; // [rsp+38h] [rbp-28h] BYREF
  int v11; // [rsp+54h] [rbp-Ch]
  _RTL_SRWLOCK *v12; // [rsp+78h] [rbp+18h] BYREF

  sub_1800D7A34((__int64)v10);
  v9 = 0LL;
  v11 = a1;
  v2 = qword_180383D60;
  *(_OWORD *)P = 0LL;
  sub_18006D300((_RTL_SRWLOCK *)qword_180383D60, &v12);
  v3 = sub_1800BBE84((__int64)v10, (__int64 **)(v2 + 8), (__int64)P);
  sub_180068324(&v12);
  sub_1800BBCA0(v2, 16404, P);
  if ( P[0] )
    sub_1800E7764(P[0]);
  v4 = qword_180383D58;
  v9 = 0LL;
  *(_OWORD *)P = 0LL;
  sub_18006D300((_RTL_SRWLOCK *)qword_180383D58, &v12);
  v5 = sub_1800BBE84((__int64)v10, (__int64 **)(v4 + 8), (__int64)P);
  sub_180068324(&v12);
  sub_1800BBAD0(v4, 16404, P);
  v6 = P[0];
  if ( P[0] )
    sub_1800E7764(P[0]);
  sub_1800E0BD8((__int64)v6);
  return v3 | v5;
}
