/*
 * XREFs of sub_1801677A4 @ 0x1801677A4
 * Callers:
 *     sub_180167FA8 @ 0x180167FA8 (sub_180167FA8.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1801677A4(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 20);
  if ( (v1 & 0x10000) != 0 && (v1 & 0x100) != 0 )
    return 3;
  if ( (v1 & 8) != 0 && (v1 & 0x100) != 0 )
    return 2;
  if ( (v1 & 0x10) != 0 )
    return 4;
  if ( (v1 & 0x20) != 0 )
    return 5;
  return (v1 & 0x100) != 0;
}
