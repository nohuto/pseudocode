/*
 * XREFs of sub_1C002E5F0 @ 0x1C002E5F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00106D4 @ 0x1C00106D4 (sub_1C00106D4.c)
 *     sub_1C0010754 @ 0x1C0010754 (sub_1C0010754.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C003A910 @ 0x1C003A910 (sub_1C003A910.c)
 */

__int64 __fastcall sub_1C002E5F0(ULONG_PTR a1, char *a2)
{
  ULONG_PTR v4; // rdi

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C00117B0(v4, *(_DWORD *)v4, 0x4F445052u);
  sub_1C0010754(*(_QWORD *)(v4 + 16));
  sub_1C001A2E0(*(_QWORD *)(v4 + 16), a2, a1, 0x44657263u, 0);
  sub_1C003A910((ULONG_PTR)a2, *(PVOID *)(v4 + 16));
  sub_1C00106D4(*(_QWORD *)(v4 + 16));
  return 0LL;
}
