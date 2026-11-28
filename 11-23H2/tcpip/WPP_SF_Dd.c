/*
 * XREFs of WPP_SF_Dd @ 0x1C013E758
 * Callers:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0004C5C (TcpTimerUpdateNextExpirationTick.c)
 *     TcpReceive @ 0x1C0005DC0 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     WfpAleFastUdpInspection @ 0x1C001DEA0 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     TcpTcbDelay @ 0x1C002A2DC (TcpTcbDelay.c)
 *     TcpInsertTcb @ 0x1C002EA40 (TcpInsertTcb.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0031A18 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     TcpTcbSend @ 0x1C0033B10 (TcpTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A1D0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C003C080 (TcpProcessExpiredTcbTimers.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     FindPermittedPorts @ 0x1C00664F0 (FindPermittedPorts.c)
 *     AleCacheAcceptBypass @ 0x1C0081040 (AleCacheAcceptBypass.c)
 *     AleCacheConnectBypass @ 0x1C0085A0C (AleCacheConnectBypass.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C008B2D0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     Ipv6pAddressInterface @ 0x1C0095180 (Ipv6pAddressInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C009E420 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C009E550 (IPSecNlClientTaskOffloadAddInterface.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00A96C4 (CheckAcceptBypassOnListeningSocket.c)
 *     TcpTryToEnterBHMode @ 0x1C00BD8B4 (TcpTryToEnterBHMode.c)
 *     EQoSAttachQoSProvider @ 0x1C00D0F80 (EQoSAttachQoSProvider.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00D46E4 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C013E0F4 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C014DB9C (TcpPartitionStartOrContinueMppEvaluation.c)
 *     UQoSAttachClient @ 0x1C0178430 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x1C017982C (UQoSpValidateFilterConditions.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C01839B4 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01ACFA4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     FseSendRequestMessage @ 0x1C01D1BA4 (FseSendRequestMessage.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1C01D307C (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1C01D3320 (IpsLbHandleInterfaceAddition.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C0249178 (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C02611D4 (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C026B940 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C026D2C4 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C026D7B0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C026DA30 (IPSecPlumbSa.c)
 *     IPSecValidateRequestedOperations @ 0x1C02702B4 (IPSecValidateRequestedOperations.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0271700 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0271E34 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Dd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v5,
           4LL,
           (__int64 *)va,
           4LL,
           0LL);
}
