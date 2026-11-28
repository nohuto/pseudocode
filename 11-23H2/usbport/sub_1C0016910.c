/*
 * XREFs of sub_1C0016910 @ 0x1C0016910
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00106D4 @ 0x1C00106D4 (sub_1C00106D4.c)
 *     sub_1C0010754 @ 0x1C0010754 (sub_1C0010754.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0012D90 @ 0x1C0012D90 (sub_1C0012D90.c)
 */

__int64 __fastcall sub_1C0016910(__int64 a1, int a2)
{
  ULONG_PTR v4; // rsi

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C00117B0(v4, *(_DWORD *)v4, 0x4F445052u);
  *(_DWORD *)(a1 + 28) = a2 != 0;
  sub_1C0010754(*(_QWORD *)(v4 + 16));
  sub_1C0012D90(*(_QWORD *)(v4 + 16));
  return sub_1C00106D4(*(_QWORD *)(v4 + 16));
}
