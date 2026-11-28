/*
 * XREFs of sub_1800ED8A4 @ 0x1800ED8A4
 * Callers:
 *     sub_1800EE820 @ 0x1800EE820 (sub_1800EE820.c)
 * Callees:
 *     sub_1800EB87C @ 0x1800EB87C (sub_1800EB87C.c)
 *     sub_1800EC484 @ 0x1800EC484 (sub_1800EC484.c)
 */

char __fastcall sub_1800ED8A4(volatile signed __int64 *a1)
{
  char v2; // bl
  unsigned __int64 v4; // [rsp+20h] [rbp-18h]
  unsigned int v5; // [rsp+58h] [rbp+20h] BYREF

  sub_1800EB87C(a1, (__int64)&v5);
  v2 = (v5 >> 12) & 0x3F;
  sub_1800EC484((unsigned int *)a1, 1u, v2, 2, v4);
  return v2;
}
