/*
 * XREFs of IPSecRefOffloadParams @ 0x1C0257490
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0031A18 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecInitiateTransportKeying @ 0x1C01A27D0 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C01A29A8 (IPSecInitiateTunnelKeying.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01A2E08 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C01A4D5C (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C01A53B0 (IPsecTransformClearTextPacket.c)
 *     IPSecCreateSa @ 0x1C01A610C (IPSecCreateSa.c)
 *     IPsecStartOffload @ 0x1C01A6E50 (IPsecStartOffload.c)
 *     IPsecCacheSA @ 0x1C01A9994 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C01A9BB0 (IPsecGetCachedSA.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C01A9F20 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C01AA70C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C01AA808 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IPSecLookupSaInbound @ 0x1C0259654 (IPSecLookupSaInbound.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0259828 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPsecPacketStateCloneInbound @ 0x1C025B308 (IPsecPacketStateCloneInbound.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C025B514 (IPsecPacketStateCloneOutbound.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025BE30 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecAddOutboundSa @ 0x1C025C5B0 (IPSecAddOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C025D564 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C025D60C (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C025D918 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecStartTimerSa @ 0x1C025E4F4 (IPSecStartTimerSa.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C02622D4 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecPlumbSa @ 0x1C026DA30 (IPSecPlumbSa.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C026EF50 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C026EFDC (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C026F100 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C026F18C (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0271700 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0271E34 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     ReferenceAdd @ 0x1C00E1836 (ReferenceAdd.c)
 */

void __fastcall IPSecRefOffloadParams(__int64 a1, volatile signed __int32 *a2)
{
  ReferenceAdd(a1, a2);
}
