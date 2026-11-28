/*
 * XREFs of InetCleanupAf @ 0x1C0140C54
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpSendMessagesOnPath @ 0x1C0037D70 (UdpSendMessagesOnPath.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C003A190 (TcpPeriodicTimeoutHandler.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     TcpGetAllGlobalParameters @ 0x1C00B2080 (TcpGetAllGlobalParameters.c)
 *     OlmTcpRscGetAllStats @ 0x1C00B2478 (OlmTcpRscGetAllStats.c)
 *     UdpGetAllGlobalParameters @ 0x1C00B2C30 (UdpGetAllGlobalParameters.c)
 *     InetCreateAf @ 0x1C00CBC08 (InetCreateAf.c)
 *     _InetDeleteAf @ 0x1C0141228 (_InetDeleteAf.c)
 * Callees:
 *     CarFreeCacheAwareReference @ 0x1C009FA78 (CarFreeCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     InetDereferenceTransport @ 0x1C01409AC (InetDereferenceTransport.c)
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
      v3();
    InetDereferenceTransport(*(volatile signed __int32 **)(a1 + 32));
  }
  v4 = *(PVOID **)(a1 + 16);
  if ( v4 )
    CarFreeCacheAwareReference(v4);
  v5 = *(void **)(a1 + 64);
  if ( v5 )
    NmrClientDetachProviderComplete(v5);
}
