/*
 * XREFs of EtwEx_tidActivityInfo @ 0x1C01475B0
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A1D0 (TcpPeriodicTimeoutHandler.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004B214 (TcpCreateTimeWaitTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     TcpipTraceActivityIDStart @ 0x1C00585F8 (TcpipTraceActivityIDStart.c)
 *     TcpCreateAndConnectTcb @ 0x1C006BEEC (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C006D724 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C006DE74 (UdpCreateEndpoint.c)
 *     RssTraceBindingActivityStop @ 0x1C009F1C0 (RssTraceBindingActivityStop.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     TcpipTraceActivityIDStop @ 0x1C00ACC94 (TcpipTraceActivityIDStop.c)
 *     RssTraceAdapterActivityStop @ 0x1C01CA090 (RssTraceAdapterActivityStop.c)
 *     WfpTraceActivityIdStart @ 0x1C01DA9FC (WfpTraceActivityIdStart.c)
 *     WfpTraceActivityIdStop @ 0x1C01DAA64 (WfpTraceActivityIdStop.c)
 *     RssControlAddInterface @ 0x1C0248380 (RssControlAddInterface.c)
 *     RssCreateAdapter @ 0x1C02538A0 (RssCreateAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EtwEx_tidActivityInfo(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD UserData[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( !Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
    return EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, a2, a3, 0, 0LL);
  UserData[1] = 16LL;
  UserData[0] = &Microsoft_Windows_Networking_ProviderId;
  UserData[3] = 4LL;
  UserData[2] = &a5;
  return EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
