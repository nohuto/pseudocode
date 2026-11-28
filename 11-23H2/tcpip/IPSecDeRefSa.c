/*
 * XREFs of IPSecDeRefSa @ 0x1C02573CA
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0031A18 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecRecvPacketBatched @ 0x1C01A2BE0 (IPSecRecvPacketBatched.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01A2E08 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C01A3570 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecPacketQueueWorker @ 0x1C01A4E98 (IPsecPacketQueueWorker.c)
 *     IPsecStartOffload @ 0x1C01A6E50 (IPsecStartOffload.c)
 *     IPsecStartOffloadWorker @ 0x1C01A6F30 (IPsecStartOffloadWorker.c)
 *     IPsecCacheSA @ 0x1C01A9994 (IPsecCacheSA.c)
 *     IPsecUninitializeSACache @ 0x1C01A9D10 (IPsecUninitializeSACache.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C01AA550 (IPSecNlSendTunnelDatagramBatched.c)
 *     IPSecRecvTunnelDatagramBatched @ 0x1C01AA640 (IPSecRecvTunnelDatagramBatched.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C01AA808 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01ABE3C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0258564 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C02595A4 (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPSecPendOrCopyPacket @ 0x1C0259B7C (IPSecPendOrCopyPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C025AFFC (IPsecHandleSALookupFailure.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C025BE30 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecAddOutboundSa @ 0x1C025C5B0 (IPSecAddOutboundSa.c)
 *     IPSecDeleteInboundSa @ 0x1C025D064 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C025D1AC (IPSecDeleteOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C025D564 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C025D60C (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecStartTimerSa @ 0x1C025E4F4 (IPSecStartTimerSa.c)
 *     IPSecStopTimerSa @ 0x1C025E608 (IPSecStopTimerSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C025E6C0 (IPSecTimerHandlerDeRefSa.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C02622D4 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0269220 (IPSecDestroyInboundPacketContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C026934C (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecPlumbHw @ 0x1C026D7B0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C026DA30 (IPSecPlumbSa.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C026E370 (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C026E414 (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C026EB00 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C026EB60 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C026EE10 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C026EF50 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C026EFDC (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C026F100 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C026F18C (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0271700 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0271E34 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     ReferenceRemove @ 0x1C00E1842 (ReferenceRemove.c)
 *     IPSecDestroySa @ 0x1C025D3FC (IPSecDestroySa.c)
 */

__int64 __fastcall IPSecDeRefSa(__int64 a1, volatile signed __int32 **a2)
{
  __int64 result; // rax

  result = ReferenceRemove(a1, *a2);
  if ( !(_DWORD)result )
  {
    result = IPSecDestroySa(*a2);
    *a2 = 0LL;
  }
  return result;
}
