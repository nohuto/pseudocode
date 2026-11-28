/*
 * XREFs of WPP_SF_dd @ 0x1C012A1C8
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C000CF70 (WfpAleFastUdpInspection.c)
 *     AleCacheAcceptBypass @ 0x1C000F184 (AleCacheAcceptBypass.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00136E0 (CheckAcceptBypassOnListeningSocket.c)
 *     TcpReceive @ 0x1C001ED40 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C002F3B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0030CF0 (TcpProcessExpiredTcbTimers.c)
 *     AleCacheConnectBypass @ 0x1C0047064 (AleCacheConnectBypass.c)
 *     TcpInsertTcb @ 0x1C004BF60 (TcpInsertTcb.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C004FF68 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     FindPermittedPorts @ 0x1C005CBD0 (FindPermittedPorts.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00658D4 (TcpTimerUpdateNextExpirationTick.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0093520 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C0094880 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0094A10 (IPSecNlClientTaskOffloadAddInterface.c)
 *     Ipv6pAddressInterface @ 0x1C00A0E80 (Ipv6pAddressInterface.c)
 *     TcpTryToEnterBHMode @ 0x1C00B21A4 (TcpTryToEnterBHMode.c)
 *     EQoSAttachQoSProvider @ 0x1C00C4CA0 (EQoSAttachQoSProvider.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00C8BA4 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C0129AE4 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C013DDF0 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     UQoSAttachClient @ 0x1C0169730 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x1C016AB34 (UQoSpValidateFilterConditions.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0174EA0 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C019DCE4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     FseSendRequestMessage @ 0x1C01C844C (FseSendRequestMessage.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1C01C9918 (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1C01C9BBC (IpsLbHandleInterfaceAddition.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C023E864 (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C0255CA8 (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C026071C (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C0262120 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C0262600 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C0262894 (IPSecPlumbSa.c)
 *     IPSecValidateRequestedOperations @ 0x1C0265034 (IPSecValidateRequestedOperations.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C026649C (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0266BC4 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_dd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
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
