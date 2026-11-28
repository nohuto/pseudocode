/*
 * XREFs of InetCleanupAf @ 0x1C012D314
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C002CED0 (UdpSendMessagesOnPath.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C002F3B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00706F0 (TcpCleanupTimeWaitTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCountEndpoints @ 0x1C008F9E4 (UdpCountEndpoints.c)
 *     TcpEnumerateConnections @ 0x1C009DFBC (TcpEnumerateConnections.c)
 *     TcpCountConnectionsForFamily @ 0x1C009EB84 (TcpCountConnectionsForFamily.c)
 *     OlmTcpRscGetAllStats @ 0x1C00AB6B4 (OlmTcpRscGetAllStats.c)
 *     TcpGetAllGlobalParameters @ 0x1C00ABA90 (TcpGetAllGlobalParameters.c)
 *     UdpGetAllGlobalParameters @ 0x1C00ABE40 (UdpGetAllGlobalParameters.c)
 *     InetCreateAf @ 0x1C00BFDD8 (InetCreateAf.c)
 *     _InetDeleteAf @ 0x1C012D9B0 (_InetDeleteAf.c)
 * Callees:
 *     CarFreeCacheAwareReference @ 0x1C00A6FDC (CarFreeCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     InetDereferenceTransport @ 0x1C012D068 (InetDereferenceTransport.c)
 */

void __fastcall InetCleanupAf(_QWORD *a1)
{
  __int64 v2; // rcx
  void (__fastcall *v3)(_QWORD *); // rax
  PVOID *v4; // rcx
  void *v5; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    v3 = *(void (__fastcall **)(_QWORD *))(v2 + 232);
    if ( v3 )
    {
      v3(a1);
      v2 = a1[4];
    }
    InetDereferenceTransport((volatile signed __int32 *)v2);
  }
  v4 = (PVOID *)a1[2];
  if ( v4 )
    CarFreeCacheAwareReference(v4);
  v5 = (void *)a1[8];
  if ( v5 )
    NmrClientDetachProviderComplete(v5);
}
