/*
 * XREFs of IPsecCompareSpecificTuples @ 0x1C025CD34
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C02575C8 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C025771C (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C025C32C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecCompareSpecificTuples(__int64 a1, __int64 a2, int a3)
{
  int v3; // r8d
  __int16 v5; // ax
  char v6; // al

  if ( a3 )
  {
    v3 = *(_DWORD *)a1 - *(_DWORD *)a2;
    if ( *(_DWORD *)a1 == *(_DWORD *)a2 )
      v3 = *(unsigned __int16 *)(a1 + 4) - *(unsigned __int16 *)(a2 + 4);
    return v3 == 0;
  }
  if ( *(_WORD *)a1 && *(_WORD *)a1 != *(_WORD *)a2 )
    return 0LL;
  v5 = *(_WORD *)(a1 + 2);
  if ( v5 )
  {
    if ( v5 != *(_WORD *)(a2 + 2) )
      return 0LL;
  }
  v6 = *(_BYTE *)(a1 + 4);
  if ( v6 )
    return v6 == *(_BYTE *)(a2 + 4);
  return 1LL;
}
