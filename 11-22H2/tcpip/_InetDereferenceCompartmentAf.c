/*
 * XREFs of _InetDereferenceCompartmentAf @ 0x1C004B3EC
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C006E760 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     RawCleanupEndpoint @ 0x1C00A194C (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC290 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C00BCA20 (TcpSetConnectionObject.c)
 *     TcpGetTcbConnectionParameters @ 0x1C01426E0 (TcpGetTcbConnectionParameters.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C014EC70 (TcpCleanupTimeWaitTcb.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C01528A0 (TcpNotifyRetransmitTimeoutAtPassive.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppDereferenceNlClient @ 0x1C004B4F0 (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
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
    return ((__int64 (__fastcall *)(_QWORD *))v5)(v7);
  IppDereferenceNlClient(v4);
  return IppDereferenceCompartment(a2);
}
