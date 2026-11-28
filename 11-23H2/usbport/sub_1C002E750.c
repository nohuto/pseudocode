/*
 * XREFs of sub_1C002E750 @ 0x1C002E750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00266A4 @ 0x1C00266A4 (sub_1C00266A4.c)
 */

void __fastcall sub_1C002E750(ULONG_PTR a1, ULONG_PTR a2, char a3, char a4)
{
  ULONG_PTR v8; // rbx
  int *v9; // rbx

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C00117B0(v8, *(_DWORD *)v8, 0x4F445052u);
  v9 = *(int **)(*(_QWORD *)(v8 + 16) + 64LL);
  sub_1C00117B0((ULONG_PTR)v9, *v9, 0x4F444648u);
  sub_1C00117B0(a2, *(_DWORD *)a2, 0x48766544u);
  sub_1C00266A4(v9, *(_WORD *)(a2 + 496), a3, a4);
}
