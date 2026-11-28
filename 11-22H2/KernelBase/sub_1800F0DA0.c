/*
 * XREFs of sub_1800F0DA0 @ 0x1800F0DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F0DE4 @ 0x1800F0DE4 (sub_1800F0DE4.c)
 *     sub_1800F10C4 @ 0x1800F10C4 (sub_1800F10C4.c)
 *     sub_1800F1750 @ 0x1800F1750 (sub_1800F1750.c)
 */

__int64 __fastcall sub_1800F0DA0(__int64 a1, __int64 a2)
{
  sub_1800F1750();
  *(_QWORD *)(a1 + 88) = a2;
  sub_1800F0DE4(a1);
  *(_DWORD *)sub_1800F10C4(a1 + 96) = 2;
  return 0LL;
}
