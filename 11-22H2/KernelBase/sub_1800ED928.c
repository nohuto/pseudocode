/*
 * XREFs of sub_1800ED928 @ 0x1800ED928
 * Callers:
 *     sub_1800EE820 @ 0x1800EE820 (sub_1800EE820.c)
 * Callees:
 *     sub_1800EB6B8 @ 0x1800EB6B8 (sub_1800EB6B8.c)
 *     sub_1800EC370 @ 0x1800EC370 (sub_1800EC370.c)
 */

char __fastcall sub_1800ED928(volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  sub_1800EB6B8(a1, &v6);
  v2 = v6 & 1;
  sub_1800EC370(a1, v6 & 1, v3, v4);
  return v2;
}
