/*
 * XREFs of sub_180167750 @ 0x180167750
 * Callers:
 *     sub_180167BF0 @ 0x180167BF0 (sub_180167BF0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180167750(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 16);
  if ( (v1 & 0x40) != 0 && (v1 & 0x100) != 0 )
    return 3;
  if ( (v1 & 8) != 0 && (v1 & 0x100) != 0 )
    return 2;
  if ( (v1 & 0x10) != 0 )
    return 4;
  if ( (v1 & 0x20) != 0 )
    return 5;
  return (v1 & 0x100) != 0;
}
