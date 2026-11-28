/*
 * XREFs of sub_1800ED8EC @ 0x1800ED8EC
 * Callers:
 *     sub_1800EDAEC @ 0x1800EDAEC (sub_1800EDAEC.c)
 * Callees:
 *     sub_1800EB5D0 @ 0x1800EB5D0 (sub_1800EB5D0.c)
 *     sub_1800EC2EC @ 0x1800EC2EC (sub_1800EC2EC.c)
 */

char __fastcall sub_1800ED8EC(volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  sub_1800EB5D0(a1, &v6);
  v2 = v6 & 1;
  sub_1800EC2EC(a1, v6 & 1, v3, v4);
  return v2;
}
