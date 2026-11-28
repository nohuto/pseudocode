/*
 * XREFs of IPSecTraceFilter @ 0x1C02564A6
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C00319D8 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecTransformClearTextPacket @ 0x1C01A4530 (IPsecTransformClearTextPacket.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0258828 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecTraceIPSecSa @ 0x1C026EB60 (IPSecTraceIPSecSa.c)
 *     IPSecTraceRequestSpi @ 0x1C026EBCC (IPSecTraceRequestSpi.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x1C026B63C (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1C026B920 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilter(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
