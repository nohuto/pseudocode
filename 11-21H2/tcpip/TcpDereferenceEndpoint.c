/*
 * XREFs of TcpDereferenceEndpoint @ 0x1C00ACA30
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0057768 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C00AADB0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpCreateListenerInspectComplete @ 0x1C00AC8C0 (TcpCreateListenerInspectComplete.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C00CD1A0 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C012FF6C (TcpEnumerateBoundEndpoints.c)
 *     TcpFinishDeferredPortSelection @ 0x1C013673C (TcpFinishDeferredPortSelection.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C01428A0 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C0142C90 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C00AD030 (TcpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceEndpoint(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v2; // rdi

  if ( !*(_DWORD *)(a1 + 8) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    v2 = (_QWORD *)(a1 + 136);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v2);
    }
    else
    {
      *v2 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine(v2);
    }
  }
  return v1;
}
