/*
 * XREFs of EQoSV4PrefixLengthToMask @ 0x1C017767C
 * Callers:
 *     EQoSpPolicyParseIPPrefix @ 0x1C024E574 (EQoSpPolicyParseIPPrefix.c)
 *     EQoSpRegistryQueryRoutineV2 @ 0x1C024FDD0 (EQoSpRegistryQueryRoutineV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSV4PrefixLengthToMask(int a1)
{
  unsigned int v1; // eax
  char v2; // dl
  unsigned int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v5; // ecx

  v1 = 0;
  v2 = a1 - 1;
  v3 = (unsigned int)(a1 - 1) >> 3;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
          v1 = EQoSpPrefixMaskMapping[v2 & 7] | 0xFFFFFF00;
      }
      else
      {
        v1 = (EQoSpPrefixMaskMapping[v2 & 7] | 0xFFFFFF00) << 8;
      }
    }
    else
    {
      v1 = (EQoSpPrefixMaskMapping[v2 & 7] | 0xFFFFFF00) << 16;
    }
  }
  else
  {
    v1 = EQoSpPrefixMaskMapping[v2 & 7] << 24;
  }
  return _byteswap_ulong(v1);
}
