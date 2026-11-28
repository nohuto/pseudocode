/*
 * XREFs of EtwEx_tidActivityInfo @ 0x1C0134794
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C004724C (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00666D8 (TcpCreateTimeWaitTcb.c)
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00706F0 (TcpCleanupTimeWaitTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCreateEndpoint @ 0x1C0081784 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0082074 (UdpCreateEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RssTraceBindingActivityStop @ 0x1C00A8368 (RssTraceBindingActivityStop.c)
 *     TcpipTraceActivityIDStart @ 0x1C00ACFEC (TcpipTraceActivityIDStart.c)
 *     TcpipTraceActivityIDStop @ 0x1C00AD1DC (TcpipTraceActivityIDStop.c)
 *     RssTraceAdapterActivityStop @ 0x1C01C098C (RssTraceAdapterActivityStop.c)
 *     RssTraceAdapterActivityStart @ 0x1C01C0DBC (RssTraceAdapterActivityStart.c)
 *     WfpTraceActivityIdStart @ 0x1C01D10F4 (WfpTraceActivityIdStart.c)
 *     WfpTraceActivityIdStop @ 0x1C01D115C (WfpTraceActivityIdStop.c)
 *     RssControlAddInterface @ 0x1C023D760 (RssControlAddInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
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
