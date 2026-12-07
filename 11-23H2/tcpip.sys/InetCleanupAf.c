/*
 * XREFs of InetCleanupAf
 * Callers:
 *     _InetDeleteAf
 *     _InetDereferenceAf
 *     InetCreateAf
 *     OlmTcpRscGetAllStats
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpGetAllGlobalParameters
 *     TcpGetConnectionObject
 *     TcpPeriodicTimeoutHandler
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpCloseEndpoint
 *     UdpGetAllGlobalParameters
 *     UdpSendMessagesOnPath
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CarFreeCacheAwareReference
 *     InetDereferenceTransport
 */

void __fastcall InetCleanupAf(__int64 a1)
{
  __int64 v1; // rax
  void (*v3)(void); // rax
  PVOID *v4; // rcx
  void *v5; // rcx

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    v3 = *(void (**)(void))(v1 + 232);
    if ( v3 )
    {
      v3();
    }
    InetDereferenceTransport(*(volatile signed __int32 **)(a1 + 32));
  }
  v4 = *(PVOID **)(a1 + 16);
  if ( v4 )
  {
    CarFreeCacheAwareReference(v4);
  }
  v5 = *(void **)(a1 + 64);
  if ( v5 )
  {
    NmrClientDetachProviderComplete(v5);
  }
}
