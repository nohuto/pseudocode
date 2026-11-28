/*
 * XREFs of _InetDereferenceCompartmentAf @ 0x1C004BB7C
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C006EFC0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     RawCleanupEndpoint @ 0x1C00A20CC (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00ACB10 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C00BD350 (TcpSetConnectionObject.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0143200 (TcpGetTcbConnectionParameters.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C014F350 (TcpCleanupTimeWaitTcb.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0153020 (TcpNotifyRetransmitTimeoutAtPassive.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppDereferenceNlClient @ 0x1C004BC80 (IppDereferenceNlClient.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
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
