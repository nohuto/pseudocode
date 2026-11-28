/*
 * XREFs of sub_18016CC30 @ 0x18016CC30
 * Callers:
 *     PerfSetCounterSetInfo @ 0x180075080 (PerfSetCounterSetInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18016CB5C @ 0x18016CB5C (sub_18016CB5C.c)
 */

ULONG __fastcall sub_18016CC30(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  _BYTE v6[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v7; // [rsp+40h] [rbp-40h]
  __int64 v8; // [rsp+48h] [rbp-38h]
  __int64 v9; // [rsp+50h] [rbp-30h]
  __int64 v10; // [rsp+58h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+A0h] [rbp+20h] BYREF

  v13 = a3;
  v9 = a4;
  v8 = 4LL;
  v7 = &v13;
  v11 = a5;
  v10 = 16LL;
  v12 = 16LL;
  return sub_18016CB5C(qword_180380140, &stru_1803531C8, 4LL, 4u, (PEVENT_DATA_DESCRIPTOR)v6);
}
