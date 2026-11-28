/*
 * XREFs of WPP_SF_dd @ 0x1C013DC38
 * Callers:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C0004C5C (TcpTimerUpdateNextExpirationTick.c)
 *     TcpReceive @ 0x1C0005DC0 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     WfpAleFastUdpInspection @ 0x1C001DE60 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FF60 (WfpProcessInTransportStackIndication.c)
 *     TcpTcbDelay @ 0x1C002A29C (TcpTcbDelay.c)
 *     TcpInsertTcb @ 0x1C002EA00 (TcpInsertTcb.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C00319D8 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A190 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C003C040 (TcpProcessExpiredTcbTimers.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     FindPermittedPorts @ 0x1C0065D80 (FindPermittedPorts.c)
 *     AleCacheAcceptBypass @ 0x1C00806A0 (AleCacheAcceptBypass.c)
 *     AleCacheConnectBypass @ 0x1C008506C (AleCacheConnectBypass.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C008AB50 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     Ipv6pAddressInterface @ 0x1C0094A00 (Ipv6pAddressInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C009DCA0 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C009DDD0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00A8E44 (CheckAcceptBypassOnListeningSocket.c)
 *     TcpTryToEnterBHMode @ 0x1C00BCF84 (TcpTryToEnterBHMode.c)
 *     EQoSAttachQoSProvider @ 0x1C00D0650 (EQoSAttachQoSProvider.c)
 *     Ipv6pGenerateLinkLayerSuffixAddress @ 0x1C00D3A54 (Ipv6pGenerateLinkLayerSuffixAddress.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C013D5D4 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C014D4BC (TcpPartitionStartOrContinueMppEvaluation.c)
 *     UQoSAttachClient @ 0x1C0177770 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x1C0178B6C (UQoSpValidateFilterConditions.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0182C74 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C01AC0F4 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     FseSendRequestMessage @ 0x1C01D0B54 (FseSendRequestMessage.c)
 *     IpsLbHandleInitialInterfaceNotification @ 0x1C01D202C (IpsLbHandleInitialInterfaceNotification.c)
 *     IpsLbHandleInterfaceAddition @ 0x1C01D22D0 (IpsLbHandleInterfaceAddition.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C0248178 (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C02601D4 (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C026A8F0 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C026C274 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C026C760 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C026C9E0 (IPSecPlumbSa.c)
 *     IPSecValidateRequestedOperations @ 0x1C026F264 (IPSecValidateRequestedOperations.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C02706B0 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0270DE4 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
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
