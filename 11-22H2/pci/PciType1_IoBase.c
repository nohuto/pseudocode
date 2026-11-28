/*
 * XREFs of PciType1_IoBase @ 0x1C002D65C
 * Callers:
 *     PciType1_GetRequirements @ 0x1C002CFA0 (PciType1_GetRequirements.c)
 *     PciType1_GetResources @ 0x1C002D340 (PciType1_GetResources.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciType1_IoBase(__int64 a1)
{
  int v1; // eax

  v1 = *(unsigned __int8 *)(a1 + 28) << 8;
  if ( (*(_BYTE *)(a1 + 28) & 1) != 0 )
    v1 |= *(unsigned __int16 *)(a1 + 48) << 16;
  return v1 & 0xFFFFF000;
}
