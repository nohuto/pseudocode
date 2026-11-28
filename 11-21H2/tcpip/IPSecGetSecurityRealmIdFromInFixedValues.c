/*
 * XREFs of IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C01995A8
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C02561E0 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C0256320 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0257364 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSecurityRealmIdFromInFixedValues(__int16 *a1)
{
  __int16 v1; // ax
  __int64 v2; // rdx

  v1 = *a1;
  if ( *a1 == 12 || v1 == 14 )
  {
    v2 = 13LL;
  }
  else if ( v1 == 16 || (v2 = 0LL, v1 == 18) )
  {
    v2 = 14LL;
  }
  return *(_QWORD *)(*((_QWORD *)a1 + 1) + 16 * v2 + 8);
}
