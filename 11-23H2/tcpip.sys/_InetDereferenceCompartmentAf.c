/*
 * XREFs of _InetDereferenceCompartmentAf
 * Callers:
 *     RawCleanupEndpoint
 *     TcpCleanupListenerWorkQueueRoutine
 *     TcpCleanupTimeWaitTcb
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpGetConnectionObject
 *     TcpGetTcbConnectionParameters
 *     TcpNotifyRetransmitTimeoutAtPassive
 *     TcpSetConnectionObject
 *     UdpCleanupEndpointWorkQueueRoutine
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDereferenceCompartment
 *     IppDereferenceNlClient
 */

__int64 __fastcall InetDereferenceCompartmentAf(__int64 a1, void *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  __int64 (__fastcall *v5)(); // rax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_QWORD *)(a1 + 40);
  v7[2] = 0LL;
  v7[0] = v4;
  v7[1] = a2;
  v5 = *(__int64 (__fastcall **)())(v2 + 224);
  if ( v5 != IpNlpDereferenceCompartment )
  {
    return ((__int64 (__fastcall *)(_QWORD *))v5)(v7);
  }
  IppDereferenceNlClient(v4);
  return IppDereferenceCompartment(a2);
}
