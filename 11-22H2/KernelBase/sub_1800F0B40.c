/*
 * XREFs of sub_1800F0B40 @ 0x1800F0B40
 * Callers:
 *     sub_1800F18C0 @ 0x1800F18C0 (sub_1800F18C0.c)
 * Callees:
 *     sub_1800EC1EC @ 0x1800EC1EC (sub_1800EC1EC.c)
 *     sub_1800ED154 @ 0x1800ED154 (sub_1800ED154.c)
 *     sub_1800F1750 @ 0x1800F1750 (sub_1800F1750.c)
 *     sub_1800F1980 @ 0x1800F1980 (sub_1800F1980.c)
 */

__int64 __fastcall sub_1800F0B40(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // edx

  sub_1800F1750();
  sub_1800F1980(a1, a2);
  sub_1800EC1EC(a1 + 8, v7);
  sub_1800ED154((_QWORD *)(a1 + 8), a4);
  return 0LL;
}
