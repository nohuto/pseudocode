/*
 * XREFs of EtwEx_tidActivityInfo
 * Callers:
 *     RssControlAddInterface
 *     RssCreateAdapter
 *     RssTraceAdapterActivityStop
 *     RssTraceBindingActivityStop
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 *     TcpCreateEndpoint
 *     TcpCreateTimeWaitTcb
 *     TcpipTraceActivityIDStart
 *     TcpipTraceActivityIDStop
 *     TcpPeriodicTimeoutHandler
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpCloseEndpoint
 *     UdpCreateEndpoint
 *     WfpTraceActivityIdStart
 *     WfpTraceActivityIdStop
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall EtwEx_tidActivityInfo(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v7; // [rsp+40h] [rbp-28h]
  __int64 v8; // [rsp+48h] [rbp-20h]

  if ( !Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
  {
    return EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, a2, a3, 0, 0LL);
  }
  *(_QWORD *)&UserData.Size = 16LL;
  UserData.Ptr = (ULONGLONG)&Microsoft_Windows_Networking_ProviderId;
  v8 = 4LL;
  v7 = &a5;
  return EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, a2, a3, 2u, &UserData);
}
