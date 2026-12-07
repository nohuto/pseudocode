/*
 * XREFs of TcpDereferenceEndpoint
 * Callers:
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCreateListenerInspectComplete
 *     TcpEnumerateBoundEndpoints
 *     TcpFinishDeferredPortSelection
 *     TcpPortReservationWorkQueueRoutine
 *     TcpQuerySecurityEndpointWorkQueueRoutine
 *     TcpSetSecurityEndpointWorkQueueRoutine
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptEndpointSetSessionInfoComplete
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine
 */

__int64 __fastcall TcpDereferenceEndpoint(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  volatile signed __int32 *v4; // r8

  if ( !*(_DWORD *)(a1 + 8) )
  {
    KeBugCheck(0x1Cu);
  }
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    v2 = (_QWORD *)(a1 + 136);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&TcpCleanupEndpointWorkQueue, (__int64)v2);
    }
    else
    {
      *v2 = 0LL;
      TcpCleanupEndpointWorkQueueRoutine(v2, v3, v4);
    }
  }
  return v1;
}
