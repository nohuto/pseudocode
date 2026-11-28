/*
 * XREFs of IPSecDerefNsConnEntry @ 0x1C02591F8
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C004FF68 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C00D0B80 (IpSecShouldReclassifyPacketOutbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C019A088 (IPsecGetNattWireRemotePortOutbound.c)
 *     IPSecDeleteNsConnEntry @ 0x1C019A890 (IPSecDeleteNsConnEntry.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C024C884 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C024F2E4 (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C02575C8 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C025DF68 (IPSecDestroyInboundPacketContext.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x1C016E9E4 (WfpFreeToNPagedLookAsideList.c)
 *     ReferenceRemove @ 0x1C019DB74 (ReferenceRemove.c)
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
