/*
 * XREFs of sub_1C002EE60 @ 0x1C002EE60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C002EE60(
        ULONG_PTR a1,
        _DWORD *a2,
        _WORD *a3,
        _WORD *a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _BYTE *a8)
{
  ULONG_PTR v12; // rbx
  ULONG_PTR v13; // rbx

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C00117B0(v12, *(_DWORD *)v12, 0x4F445052u);
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 16) + 64LL);
  sub_1C00117B0(v13, *(_DWORD *)v13, 0x4F444648u);
  if ( a2 )
    *a2 = *(_DWORD *)(v13 + 1320);
  if ( a3 )
    *a3 = *(_WORD *)(v13 + 1364);
  if ( a4 )
    *a4 = *(_WORD *)(v13 + 1366);
  if ( a5 )
    *a5 = *(_BYTE *)(v13 + 1369);
  if ( a6 )
    *a6 = *(_BYTE *)(v13 + 1370);
  if ( a7 )
    *a7 = *(_BYTE *)(v13 + 1368);
  if ( a8 )
    *a8 = *(_BYTE *)(v13 + 1371);
  return 0LL;
}
