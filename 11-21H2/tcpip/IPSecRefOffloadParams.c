/*
 * XREFs of IPSecRefOffloadParams @ 0x1C0252A7C
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C004FF68 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecInitiateTransportKeying @ 0x1C0194978 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0194B48 (IPSecInitiateTunnelKeying.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0194FC0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0196DFC (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C0197450 (IPsecTransformClearTextPacket.c)
 *     IPSecCreateSa @ 0x1C01981AC (IPSecCreateSa.c)
 *     IPsecStartOffload @ 0x1C0198DF8 (IPsecStartOffload.c)
 *     IPsecCacheSA @ 0x1C019B844 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C019BA48 (IPsecGetCachedSA.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C019BD6C (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C019C1EC (IPSecSetupTunnelSendInjectionContext.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C019C2E0 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IPSecLookupSaInbound @ 0x1C024E028 (IPSecLookupSaInbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C024E1F4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPsecPacketStateCloneInbound @ 0x1C024FC78 (IPsecPacketStateCloneInbound.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C024FE80 (IPsecPacketStateCloneOutbound.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025080C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecAddOutboundSa @ 0x1C0250F4C (IPSecAddOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C0251F74 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C0252018 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C025231C (IPSecFindDuplicateOutboundSA.c)
 *     IPSecStartTimerSa @ 0x1C0252F80 (IPSecStartTimerSa.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0256D70 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecPlumbSa @ 0x1C0262894 (IPSecPlumbSa.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C0263D8C (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C0263E10 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C0263F34 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0263FB8 (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C026649C (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0266BC4 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     ReferenceAdd @ 0x1C019DB5C (ReferenceAdd.c)
 */

void __fastcall IPSecRefOffloadParams(__int64 a1, volatile signed __int32 *a2)
{
  ReferenceAdd(a1, a2);
}
