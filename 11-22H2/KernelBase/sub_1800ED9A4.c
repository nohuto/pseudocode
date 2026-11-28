/*
 * XREFs of sub_1800ED9A4 @ 0x1800ED9A4
 * Callers:
 *     sub_1800F1C98 @ 0x1800F1C98 (sub_1800F1C98.c)
 *     sub_1800F1E58 @ 0x1800F1E58 (sub_1800F1E58.c)
 *     __FC_Query_Config @ 0x1800F20E0 (__FC_Query_Config.c)
 *     __FC_Query_System @ 0x1800F2140 (__FC_Query_System.c)
 *     __FC_Report @ 0x1800F2180 (__FC_Report.c)
 *     __FC_Subscribe @ 0x1800F2240 (__FC_Subscribe.c)
 *     __FC_Unsubscribe @ 0x1800F22B0 (__FC_Unsubscribe.c)
 * Callees:
 *     sub_1800EB7A0 @ 0x1800EB7A0 (sub_1800EB7A0.c)
 *     sub_1800EC3F4 @ 0x1800EC3F4 (sub_1800EC3F4.c)
 */

char __fastcall sub_1800ED9A4(volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r9
  signed __int32 v5; // [rsp+38h] [rbp+10h] BYREF

  sub_1800EB7A0(a1, &v5);
  v2 = v5 & 1;
  sub_1800EC3F4(a1, v5 & 1, 3u, v3);
  return v2;
}
