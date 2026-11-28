/*
 * XREFs of sub_1800E53DC @ 0x1800E53DC
 * Callers:
 *     sub_1800E0EEC @ 0x1800E0EEC (sub_1800E0EEC.c)
 * Callees:
 *     sub_1800D9914 @ 0x1800D9914 (sub_1800D9914.c)
 *     sub_1800E13F4 @ 0x1800E13F4 (sub_1800E13F4.c)
 */

char __fastcall sub_1800E53DC(volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  sub_1800D9914(a1, &v6);
  v2 = v6 & 1;
  sub_1800E13F4(a1, v6 & 1, v3, v4);
  return v2;
}
