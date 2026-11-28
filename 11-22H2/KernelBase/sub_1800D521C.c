/*
 * XREFs of sub_1800D521C @ 0x1800D521C
 * Callers:
 *     TestRecoverResults_0 @ 0x1800E0214 (TestRecoverResults_0.c)
 *     sub_1800E2BC8 @ 0x1800E2BC8 (sub_1800E2BC8.c)
 * Callees:
 *     sub_1800D7E38 @ 0x1800D7E38 (sub_1800D7E38.c)
 *     sub_1800D8508 @ 0x1800D8508 (sub_1800D8508.c)
 *     sub_1800DF218 @ 0x1800DF218 (sub_1800DF218.c)
 *     sub_1800E5E6C @ 0x1800E5E6C (sub_1800E5E6C.c)
 *     sub_1800E6C14 @ 0x1800E6C14 (sub_1800E6C14.c)
 */

__int64 __fastcall sub_1800D521C(__int64 a1)
{
  __int64 v2; // rax
  _BYTE v4[56]; // [rsp+20h] [rbp-38h] BYREF

  sub_1800D7E38(v4);
  v2 = sub_1800E5E6C(v4);
  sub_1800DF218(v2, a1);
  sub_1800E6C14(v4);
  return sub_1800D8508(v4);
}
