/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine
 * Callers:
 *     TcpCreateAndAcceptTcbComplete
 *     TcpDereferenceListener
 *     TcpMatchReceive
 * Callees:
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     InetCleanupSs
 *     InetDereferenceClient
 *     InetDereferenceLocalAddressAf
 *     InetInspectCleanupEndpoint
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     TcpipTraceActivityIDStop
 */

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  void *v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v2 - 29) & 0x40) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCP_LISTENER was cleaned up without being closed");
    }
    v4 = *(v2 - 6);
    if ( v4 )
    {
      InetDereferenceLocalAddressAf(*(v2 - 5), v4);
    }
    v5 = *(v2 - 5);
    if ( v5 != *(v2 - 13) )
    {
      InetDereferenceAf(v5);
    }
    v6 = (_DWORD *)*(v2 - 8);
    if ( v6 )
    {
      InetInspectCleanupEndpoint(v6);
    }
    InetCleanupSs((__int64)(v2 + 16), *(v2 - 13));
    v7 = *(v2 - 11);
    if ( v7 )
    {
      ObDereferenceSecurityDescriptor(v7, 1LL);
    }
    ObfDereferenceObject((PVOID)*(v2 - 12));
    v8 = (void *)*(v2 - 7);
    if ( v8 )
    {
      InetDereferenceCompartmentAf(*(v2 - 13), v8);
    }
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)v2[10]);
    InetDereferenceAf(*(v2 - 13));
    InetDereferenceClient(*(v2 - 14));
    TcpipTraceActivityIDStop((__int64)(v3 - 18), 3, v9, v10);
    ExFreePoolWithTag(v3 - 18, 0);
  }
  while ( a1 );
}
