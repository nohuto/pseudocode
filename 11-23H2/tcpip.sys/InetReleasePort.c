/*
 * XREFs of InetReleasePort
 * Callers:
 *     TcpBindEndpointInspectComplete
 *     TcpCloseListenerWorkQueueRoutine
 *     TcpCloseTcb
 *     TcpCloseTcbWorkQueueRoutine
 *     TcpUnbindListenerWorkQueueRoutine
 *     UdpBindEndpointInspectComplete
 *     UdpCloseEndpointWorkQueueRoutine
 * Callees:
 *     InetReleasePortUnderLock
 *     PtClientReleasePortRange
 */

void __fastcall InetReleasePort(PERESOURCE Resource, __int16 a2, __int64 a3, __int64 a4)
{
  char v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  InetReleasePortUnderLock((RTL_BITMAP *)Resource, a2, a3, a4, &v8);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    PtClientReleasePortRange(*(_QWORD *)(a3 + 8));
  }
  *(_QWORD *)(a3 + 8) = 0LL;
}
