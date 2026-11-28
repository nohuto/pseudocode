/*
 * XREFs of sub_1800F0E30 @ 0x1800F0E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F0DE4 @ 0x1800F0DE4 (sub_1800F0DE4.c)
 */

__int64 __fastcall sub_1800F0E30(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 88) = a2;
  sub_1800F0DE4(a1);
  return 0LL;
}
