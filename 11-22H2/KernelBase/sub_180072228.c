/*
 * XREFs of sub_180072228 @ 0x180072228
 * Callers:
 *     sub_180070C1C @ 0x180070C1C (sub_180070C1C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180072228(__int64 a1, _DWORD *a2)
{
  int v2; // eax

  if ( *(_QWORD *)(a1 + 8) != 4LL )
    return 3221225485LL;
  v2 = *(_DWORD *)(a1 + 16);
  if ( (v2 & 0xFFFFFFF8) != 0 )
    return 3221225485LL;
  *a2 = v2;
  return 0LL;
}
