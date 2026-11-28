/*
 * XREFs of sub_18000A354 @ 0x18000A354
 * Callers:
 *     sub_18000A110 @ 0x18000A110 (sub_18000A110.c)
 *     sub_18000A4E0 @ 0x18000A4E0 (sub_18000A4E0.c)
 *     sub_18006F818 @ 0x18006F818 (sub_18006F818.c)
 *     sub_1800A70C0 @ 0x1800A70C0 (sub_1800A70C0.c)
 *     sub_1800ECB80 @ 0x1800ECB80 (sub_1800ECB80.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18000A354(int a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  _QWORD v8[10]; // [rsp+30h] [rbp-68h] BYREF

  v8[8] = a7;
  v8[6] = a6;
  v8[4] = a5;
  v8[9] = 4LL;
  v8[7] = 4LL;
  v8[5] = 8LL;
  return sub_180018604(a1, a2, a3, 0, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
