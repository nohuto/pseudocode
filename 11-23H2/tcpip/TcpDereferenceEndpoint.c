/*
 * XREFs of TcpDereferenceEndpoint @ 0x1C00593D0
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1C0059200 (TcpCreateListenerInspectComplete.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0059890 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpSetSockOptEndpoint @ 0x1C0066A38 (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0067710 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C00DD930 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C014287C (TcpEnumerateBoundEndpoints.c)
 *     TcpFinishDeferredPortSelection @ 0x1C01494D0 (TcpFinishDeferredPortSelection.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C0150080 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C0150470 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceEndpoint(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v2; // rdi
  __int64 v3; // rdx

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
      TcpCleanupEndpointWorkQueueRoutine(v2, v3);
    }
  }
  return v1;
}
