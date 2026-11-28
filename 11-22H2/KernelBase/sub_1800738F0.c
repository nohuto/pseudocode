/*
 * XREFs of sub_1800738F0 @ 0x1800738F0
 * Callers:
 *     sub_1800B6424 @ 0x1800B6424 (sub_1800B6424.c)
 * Callees:
 *     sub_180073DC4 @ 0x180073DC4 (sub_180073DC4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800738F0(int a1, int a2, int a3)
{
  int v4; // [rsp+30h] [rbp-28h] BYREF
  int v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = a2;
  v4 = a3;
  return sub_180073DC4(a1, (unsigned int)&v5, 4, (unsigned int)&v4, 4LL, 1);
}
