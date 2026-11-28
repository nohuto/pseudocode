/*
 * XREFs of sub_1C0012D10 @ 0x1C0012D10
 * Callers:
 *     sub_1C00029DC @ 0x1C00029DC (sub_1C00029DC.c)
 *     sub_1C0005A3C @ 0x1C0005A3C (sub_1C0005A3C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

char __fastcall sub_1C0012D10(__int64 a1, __int64 a2, int *a3)
{
  char v6; // si
  __int64 v7; // rbx
  int v8; // eax

  v6 = 0;
  sub_1C00117B0(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v7 = *(_QWORD *)(a2 + 184);
  sub_1C00117B0(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v8 = (*(_DWORD *)(v7 + 8) >> 8) & 0xF;
  if ( *(_DWORD *)(v7 + 24) != v8 )
  {
    *a3 = v8;
    return 1;
  }
  return v6;
}
