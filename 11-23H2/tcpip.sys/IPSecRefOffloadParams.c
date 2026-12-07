/*
 * XREFs of IPSecRefOffloadParams
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecAddOutboundSaHndlr
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPsecAddRecvPacketToTunnelPacketQueue
 *     IPSecAddSendDatagramToTunnelPacketQueue
 *     IPsecCacheSA
 *     IPSecCreateSa
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa
 *     IPSecDriverInitiateExpireInboundSa
 *     IPSecFindDuplicateOutboundSA
 *     IPsecGetCachedSA
 *     IPSecInitiateTransportKeying
 *     IPSecInitiateTunnelKeying
 *     IPsecInsertProcessedNblToPerSaPacketQueue
 *     IpSecLookupApplicableOverheadToTcpConnection
 *     IPSecLookupSaInbound
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPsecPacketStateCloneInbound
 *     IPsecPacketStateCloneOutbound
 *     IPSecPlumbSa
 *     IPSecProcessClearTextOnInboundTransportFilter
 *     IPSecProcessNdisReceiveOffloadInfoV1
 *     IPSecProcessNdisReceiveOffloadInfoV2
 *     IPSecSetupTunnelSendInjectionContext
 *     IPsecStartOffload
 *     IPSecStartTimerSa
 *     IPsecTransformClearTextPacket
 *     IPSecUpcallNotifySaExpiration
 *     IPSecUpcallNotifySaNegotiation
 *     IPSecUpcallNotifySaOffloaded
 * Callees:
 *     ReferenceAdd
 */

void __fastcall IPSecRefOffloadParams(__int64 a1, volatile signed __int32 *a2)
{
  ReferenceAdd(a1, a2);
}
