/*
 * XREFs of sub_1800ED964 @ 0x1800ED964
 * Callers:
 *     sub_1800EB994 @ 0x1800EB994 (sub_1800EB994.c)
 *     sub_1800EBA8C @ 0x1800EBA8C (sub_1800EBA8C.c)
 *     sub_1800EBC40 @ 0x1800EBC40 (sub_1800EBC40.c)
 * Callees:
 *     sub_1800EB7A0 @ 0x1800EB7A0 (sub_1800EB7A0.c)
 *     sub_1800EC3F4 @ 0x1800EC3F4 (sub_1800EC3F4.c)
 */

char __fastcall sub_1800ED964(volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r9
  signed __int32 v5; // [rsp+40h] [rbp+18h] BYREF

  sub_1800EB7A0(a1, &v5);
  v2 = v5 & 1;
  sub_1800EC3F4(a1, v5 & 1, 0, v3);
  return v2;
}
