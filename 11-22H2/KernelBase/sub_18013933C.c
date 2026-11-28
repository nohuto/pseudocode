/*
 * XREFs of sub_18013933C @ 0x18013933C
 * Callers:
 *     sub_1800B6424 @ 0x1800B6424 (sub_1800B6424.c)
 * Callees:
 *     sub_180073DC4 @ 0x180073DC4 (sub_180073DC4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

char __fastcall sub_18013933C(__int64 a1, int a2, int a3, int a4)
{
  int v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = a2;
  v5 = a3;
  return sub_180073DC4(a1, (int)&v6, 4LL, (int)&v5, 4LL, a4);
}
