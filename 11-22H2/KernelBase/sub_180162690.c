/*
 * XREFs of sub_180162690 @ 0x180162690
 * Callers:
 *     sub_1800A9F74 @ 0x1800A9F74 (sub_1800A9F74.c)
 * Callees:
 *     sub_1800A7B84 @ 0x1800A7B84 (sub_1800A7B84.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180162690(__int64 a1, int a2, int a3)
{
  __int64 v3; // rax
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  int v6; // [rsp+28h] [rbp-38h]
  int v7; // [rsp+2Ch] [rbp-34h]
  int *v8; // [rsp+30h] [rbp-30h]
  __int64 v9; // [rsp+38h] [rbp-28h]
  int *v10; // [rsp+40h] [rbp-20h]
  __int64 v11; // [rsp+48h] [rbp-18h]
  int v12; // [rsp+78h] [rbp+18h] BYREF
  int v13; // [rsp+80h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  v3 = -1LL;
  v5 = a1;
  do
    ++v3;
  while ( *(_WORD *)(a1 + 2 * v3) );
  v7 = 0;
  v6 = 2 * v3 + 2;
  v9 = 4LL;
  v8 = &v12;
  v11 = 4LL;
  v10 = &v13;
  return sub_1800A7B84(&stru_18034BEE0, 3u, (PEVENT_DATA_DESCRIPTOR)&v5);
}
