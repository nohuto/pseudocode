/*
 * XREFs of sub_180162458 @ 0x180162458
 * Callers:
 *     sub_1800A9F74 @ 0x1800A9F74 (sub_1800A9F74.c)
 * Callees:
 *     sub_1800A7B84 @ 0x1800A7B84 (sub_1800A7B84.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180162458(__int64 a1, int a2, int a3, int a4)
{
  __int64 v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-50h] BYREF
  int v7; // [rsp+38h] [rbp-38h]
  int v8; // [rsp+3Ch] [rbp-34h]
  int *v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  int *v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]
  int v13; // [rsp+88h] [rbp+18h] BYREF
  int v14; // [rsp+90h] [rbp+20h] BYREF
  int v15; // [rsp+98h] [rbp+28h] BYREF

  v15 = a4;
  v14 = a3;
  v13 = a2;
  v6[2] = a1;
  v6[0] = &v13;
  v6[1] = 4LL;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(a1 + 2 * v4) );
  v8 = 0;
  v7 = 2 * v4 + 2;
  v10 = 4LL;
  v9 = &v14;
  v12 = 4LL;
  v11 = &v15;
  return sub_1800A7B84(&stru_18034BFF0, 4u, (PEVENT_DATA_DESCRIPTOR)v6);
}
