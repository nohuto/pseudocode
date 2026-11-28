/*
 * XREFs of sub_1C002EAA0 @ 0x1C002EAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C002EAA0(ULONG_PTR a1, _DWORD *a2, _DWORD *a3)
{
  ULONG_PTR v6; // rbx
  ULONG_PTR v7; // rbx

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C00117B0(v6, *(_DWORD *)v6, 0x4F445052u);
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  sub_1C00117B0(v7, *(_DWORD *)v7, 0x4F444648u);
  if ( a3 )
    *a3 = 0;
  if ( a2 )
  {
    *a2 = 1536;
    a2[1] = (*(_BYTE *)(v7 + 1320) & 0x10) != 0 ? 512 : 272;
  }
}
