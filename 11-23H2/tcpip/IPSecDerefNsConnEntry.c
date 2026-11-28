/*
 * XREFs of IPSecDerefNsConnEntry @ 0x1C026485C
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0031A18 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C00B7170 (IpSecShouldReclassifyPacketOutbound.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B71D0 (ProcessOutboundTransportLayerClassify.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C01A81B8 (IPsecGetNattWireRemotePortOutbound.c)
 *     IPSecDeleteNsConnEntry @ 0x1C01A89D4 (IPSecDeleteNsConnEntry.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C0257ED0 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C025A950 (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0262B68 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0269220 (IPSecDestroyInboundPacketContext.c)
 * Callees:
 *     ReferenceRemove @ 0x1C00E1842 (ReferenceRemove.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C017CDB0 (WfpFreeToNPagedLookAsideList.c)
 */

unsigned __int64 __fastcall IPSecDerefNsConnEntry(__int64 a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  result = ReferenceRemove(a1, (volatile signed __int32 *)*a2 + 20);
  if ( !(_DWORD)result )
  {
    result = WfpFreeToNPagedLookAsideList(&gIPSecConnentryLookaside, a2);
    *a2 = 0LL;
  }
  return result;
}
