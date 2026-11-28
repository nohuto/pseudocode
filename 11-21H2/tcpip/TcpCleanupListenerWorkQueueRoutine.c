/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC270
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 *     TcpEnumerateListeners @ 0x1C009EC9C (TcpEnumerateListeners.c)
 *     TcpDereferenceListener @ 0x1C00ACA8C (TcpDereferenceListener.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetCleanupSs @ 0x1C006BD10 (InetCleanupSs.c)
 *     _InetDereferenceCompartmentAf @ 0x1C006BD98 (_InetDereferenceCompartmentAf.c)
 *     InetDereferenceLocalAddressAf @ 0x1C00714C8 (InetDereferenceLocalAddressAf.c)
 *     InetDereferenceClient @ 0x1C0089920 (InetDereferenceClient.c)
 *     InetInspectCleanupEndpoint @ 0x1C008C9D0 (InetInspectCleanupEndpoint.c)
 *     TcpipTraceActivityIDStop @ 0x1C00AD1DC (TcpipTraceActivityIDStop.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01C2E70 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v2 - 29) & 0x40) == 0 )
      MicrosoftTelemetryAssertTriggeredMsgKM("TCP_LISTENER was cleaned up without being closed");
    v4 = *(v2 - 6);
    if ( v4 )
      InetDereferenceLocalAddressAf(*(v2 - 5), v4);
    v5 = *(v2 - 5);
    if ( v5 != *(v2 - 13) )
      InetDereferenceAf(v5);
    v6 = (_DWORD *)*(v2 - 8);
    if ( v6 )
      InetInspectCleanupEndpoint(v6);
    InetCleanupSs(v2 + 16, *(v2 - 13));
    v7 = *(v2 - 11);
    if ( v7 )
      ObDereferenceSecurityDescriptor(v7, 1LL);
    ObfDereferenceObject((PVOID)*(v2 - 12));
    v8 = *(v2 - 7);
    if ( v8 )
      InetDereferenceCompartmentAf(*(v2 - 13), v8);
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)v2[10]);
    InetDereferenceAf(*(v2 - 13));
    InetDereferenceClient(*(v2 - 14));
    TcpipTraceActivityIDStop(v3 - 18, 3LL);
    ExFreePoolWithTag(v3 - 18, 0);
  }
  while ( a1 );
}
