/*
 * XREFs of IPSecTraceFilter @ 0x1C02574A6
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0031A18 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecTransformClearTextPacket @ 0x1C01A53B0 (IPsecTransformClearTextPacket.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0259828 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecTraceIPSecSa @ 0x1C026FBB0 (IPSecTraceIPSecSa.c)
 *     IPSecTraceRequestSpi @ 0x1C026FC1C (IPSecTraceRequestSpi.c)
 * Callees:
 *     IPSecTraceFilterV4 @ 0x1C026C68C (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x1C026C970 (IPSecTraceFilterV6.c)
 */

__int64 __fastcall IPSecTraceFilter(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecTraceFilterV4(a1 + 1);
  else
    return IPSecTraceFilterV6(a1 + 1);
}
