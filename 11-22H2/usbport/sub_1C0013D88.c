/*
 * XREFs of sub_1C0013D88 @ 0x1C0013D88
 * Callers:
 *     sub_1C0015E24 @ 0x1C0015E24 (sub_1C0015E24.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C0011F04 @ 0x1C0011F04 (sub_1C0011F04.c)
 */

char __fastcall sub_1C0013D88(__int64 a1, ULONG_PTR a2)
{
  char v4; // si
  _QWORD *v5; // rdi
  ULONG_PTR v6; // rcx
  ULONG_PTR v7; // rax

  v4 = 0;
  sub_1C00117B0(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  sub_1C00117B0(a2, *(_DWORD *)a2, 0x48766544u);
  v5 = *(_QWORD **)(a2 + 176);
  while ( v5 != (_QWORD *)(a2 + 176) )
  {
    sub_1C00117B0((ULONG_PTR)(v5 - 4), *((_DWORD *)v5 - 8), 0x48706950u);
    v6 = *(v5 - 1);
    v5 = (_QWORD *)*v5;
    if ( v6 != 235802126 )
    {
      v7 = sub_1C00117CC(v6);
      if ( (unsigned int)sub_1C0011F04(a1, v7) )
        return 1;
    }
  }
  return v4;
}
