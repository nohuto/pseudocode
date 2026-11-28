/*
 * XREFs of sub_1801623DC @ 0x1801623DC
 * Callers:
 *     IncrementPackageStatusVersion_0 @ 0x1800A9A2C (IncrementPackageStatusVersion_0.c)
 * Callees:
 *     sub_1800A7B84 @ 0x1800A7B84 (sub_1800A7B84.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801623DC(int a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+3Ch] [rbp-1Ch]
  int v7; // [rsp+60h] [rbp+8h] BYREF

  v7 = a1;
  v4[1] = 4LL;
  v4[0] = &v7;
  v2 = -1LL;
  v4[2] = a2;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  v6 = 0;
  v5 = 2 * v2 + 2;
  return sub_1800A7B84(&stru_18034BF40, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
