/*
 * XREFs of IPsecCompareSpecificTuples @ 0x1C02672B4
 * Callers:
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0261B34 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C0261C8C (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C0266974 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecCompareSpecificTuples(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // r9d
  int v4; // r8d
  __int16 v6; // ax
  char v7; // al

  v3 = 0;
  if ( a3 )
  {
    v4 = *(_DWORD *)a1 - *(_DWORD *)a2;
    if ( *(_DWORD *)a1 == *(_DWORD *)a2 )
      v4 = *(unsigned __int16 *)(a1 + 4) - *(unsigned __int16 *)(a2 + 4);
    return !v4;
  }
  if ( *(_WORD *)a1 && *(_WORD *)a1 != *(_WORD *)a2 )
    return 0LL;
  v6 = *(_WORD *)(a1 + 2);
  if ( v6 )
  {
    if ( v6 != *(_WORD *)(a2 + 2) )
      return 0LL;
  }
  v7 = *(_BYTE *)(a1 + 4);
  if ( !v7 )
    return 1LL;
  LOBYTE(v3) = v7 == *(_BYTE *)(a2 + 4);
  return v3;
}
