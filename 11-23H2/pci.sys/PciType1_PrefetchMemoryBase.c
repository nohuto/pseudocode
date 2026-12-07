/*
 * XREFs of PciType1_PrefetchMemoryBase
 * Callers:
 *     PciType1_GetRequirements
 *     PciType1_GetResources
 * Callees:
 *     <none>
 */

__int64 __fastcall PciType1_PrefetchMemoryBase(__int64 a1)
{
  __int64 v2; // [rsp+8h] [rbp+8h]

  v2 = (*(unsigned __int16 *)(a1 + 36) << 16) & 0xFFF00000;
  if ( (*(_BYTE *)(a1 + 36) & 1) != 0 )
  {
    HIDWORD(v2) = *(_DWORD *)(a1 + 40);
  }
  return v2;
}
