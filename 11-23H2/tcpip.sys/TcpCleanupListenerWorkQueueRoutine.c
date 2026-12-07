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

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  void *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r9

  do
  {
    v4 = a1;
    v5 = a1;
    a1 = (_QWORD *)*a1;
    if ( (*((_DWORD *)v4 - 29) & 0x40) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"TCP_LISTENER was cleaned up without being closed");
    }
    v6 = *(v4 - 6);
    if ( v6 )
    {
      InetDereferenceLocalAddressAf(*(v4 - 5), v6);
    }
    v7 = *(v4 - 5);
    if ( v7 != *(v4 - 13) )
    {
      InetDereferenceAf(v7, v6, a3);
    }
    v8 = (_DWORD *)*(v4 - 8);
    if ( v8 )
    {
      InetInspectCleanupEndpoint(v8, v6);
    }
    InetCleanupSs((__int64)(v4 + 16), *(v4 - 13), a3);
    v9 = *(v4 - 11);
    if ( v9 )
    {
      ObDereferenceSecurityDescriptor(v9, 1LL);
    }
    ObfDereferenceObject((PVOID)*(v4 - 12));
    v10 = (void *)*(v4 - 7);
    if ( v10 )
    {
      InetDereferenceCompartmentAf(*(v4 - 13), v10);
    }
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)v4[10]);
    InetDereferenceAf(*(v4 - 13), v11, v12);
    InetDereferenceClient(*(v4 - 14));
    TcpipTraceActivityIDStop((__int64)(v5 - 18), 3, v13, v14);
    ExFreePoolWithTag(v5 - 18, 0);
  }
  while ( a1 );
}
