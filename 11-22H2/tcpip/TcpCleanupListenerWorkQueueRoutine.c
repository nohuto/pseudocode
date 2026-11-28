/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC290
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpDereferenceListener @ 0x1C0058BF0 (TcpDereferenceListener.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5670 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     _InetDereferenceCompartmentAf @ 0x1C004B3EC (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C004B444 (InetDereferenceLocalAddressAf.c)
 *     InetCleanupSs @ 0x1C004C2C4 (InetCleanupSs.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     InetDereferenceClient @ 0x1C00AC3A4 (InetDereferenceClient.c)
 *     InetInspectCleanupEndpoint @ 0x1C00AC3E0 (InetInspectCleanupEndpoint.c)
 *     TcpipTraceActivityIDStop @ 0x1C00AC414 (TcpipTraceActivityIDStop.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01CB694 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  KSPIN_LOCK *v7; // rcx
  __int64 v8; // rcx
  void *v9; // rdx

  do
  {
    v3 = a1;
    v4 = a1;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v3 - 29) & 0x40) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_LISTENER was cleaned up without being closed", a2);
    v5 = *(v3 - 6);
    if ( v5 )
      InetDereferenceLocalAddressAf(*(v3 - 5), v5);
    v6 = *(v3 - 5);
    if ( v6 != *(v3 - 13) )
      InetDereferenceAf(v6);
    v7 = (KSPIN_LOCK *)*(v3 - 8);
    if ( v7 )
      InetInspectCleanupEndpoint(v7);
    InetCleanupSs(v3 + 16, *(v3 - 13));
    v8 = *(v3 - 11);
    if ( v8 )
      ObDereferenceSecurityDescriptor(v8, 1LL);
    ObfDereferenceObject((PVOID)*(v3 - 12));
    v9 = (void *)*(v3 - 7);
    if ( v9 )
      InetDereferenceCompartmentAf(*(v3 - 13), v9);
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)v3[10]);
    InetDereferenceAf(*(v3 - 13));
    InetDereferenceClient(*(v3 - 14));
    TcpipTraceActivityIDStop(v4 - 18, 3LL);
    ExFreePoolWithTag(v4 - 18, 0);
  }
  while ( a1 );
}
