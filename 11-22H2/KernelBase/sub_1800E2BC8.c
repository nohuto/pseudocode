/*
 * XREFs of sub_1800E2BC8 @ 0x1800E2BC8
 * Callers:
 *     TestControlReporting @ 0x18008B360 (TestControlReporting.c)
 *     sub_1800BC188 @ 0x1800BC188 (sub_1800BC188.c)
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 * Callees:
 *     sub_1800D521C @ 0x1800D521C (sub_1800D521C.c)
 *     sub_1800D8A00 @ 0x1800D8A00 (sub_1800D8A00.c)
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 */

__int64 __fastcall sub_1800E2BC8(__int64 a1)
{
  __int64 v2[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+30h] [rbp-18h]

  v2[0] = 0LL;
  v2[1] = 0LL;
  v3 = 0LL;
  if ( sub_1800D8A00(a1, v2) && v3 )
    sub_1800D521C((__int64)v2);
  return sub_1800E5834(v2);
}
