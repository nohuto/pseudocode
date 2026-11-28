/*
 * XREFs of _InetDereferenceCompartmentAf @ 0x1C006BD98
 * Callers:
 *     TcpSetConnectionObject @ 0x1C0045458 (TcpSetConnectionObject.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0049560 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x1C00A9A8C (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC270 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C00AD030 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0130B1C (TcpGetTcbConnectionParameters.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0143570 (TcpNotifyRetransmitTimeoutAtPassive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppDetachNlClientComplete @ 0x1C018B230 (IppDetachNlClientComplete.c)
 */

void __fastcall InetDereferenceCompartmentAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v4; // r9
  __int64 (__fastcall *v5)(); // rax
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_QWORD **)(a1 + 40);
  v6[2] = 0LL;
  v6[0] = v4;
  v6[1] = a2;
  v5 = *(__int64 (__fastcall **)())(v2 + 224);
  if ( v5 == IpNlpDereferenceCompartment )
  {
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*v4 + 72LL * *(unsigned __int16 *)(v4[5] + 4LL) + 556),
           0xFFFFFFFE) == 3 )
      IppDetachNlClientComplete(v4);
    if ( *(int *)(a2 + 32) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 32), 0xFFFFFFFF) == 1 )
      IoQueueWorkItem(*(PIO_WORKITEM *)(a2 + 128), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)a2);
  }
  else
  {
    ((void (__fastcall *)(_QWORD *))v5)(v6);
  }
}
