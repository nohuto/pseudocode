/*
 * XREFs of sub_1C00149B0 @ 0x1C00149B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0014A14 @ 0x1C0014A14 (sub_1C0014A14.c)
 */

__int64 __fastcall sub_1C00149B0(ULONG_PTR a1, __int64 a2, unsigned int a3)
{
  ULONG_PTR v6; // rbx

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C00117B0(v6, *(_DWORD *)v6, 0x4F445052u);
  return sub_1C0014A14(*(_QWORD *)(v6 + 16), a2, a3);
}
