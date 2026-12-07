/*
 * XREFs of IPSecDerefNsConnEntry
 * Callers:
 *     IPSecDeleteNsConnEntry
 *     IPSecDestroyInboundPacketContext
 *     IPSecGetFilterFromNLTLInfo
 *     IPsecGetNattWireRemotePortOutbound
 *     IpSecLookupApplicableOverheadToTcpConnection
 *     IpSecShouldReclassifyPacketOutbound
 *     IPSecTranslateOutboundSecurePacketList
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4
 *     ProcessOutboundTransportLayerClassify
 * Callees:
 *     ReferenceRemove
 *     WfpFreeToNPagedLookAsideList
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
