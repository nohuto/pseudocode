/*
 * XREFs of InetReleasePort @ 0x1C00ADF64
 * Callers:
 *     UdpBindEndpointInspectComplete @ 0x1C00573C0 (UdpBindEndpointInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0059F20 (TcpBindEndpointInspectComplete.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C0071250 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCloseTcb @ 0x1C00718F0 (TcpCloseTcb.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00AC170 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C013B920 (TcpUnbindListenerWorkQueueRoutine.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C0144B90 (UdpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetReleasePortUnderLock @ 0x1C006AA84 (InetReleasePortUnderLock.c)
 *     PtClientReleasePortRange @ 0x1C00D0FD2 (PtClientReleasePortRange.c)
 */

void __fastcall InetReleasePort(PERESOURCE Resource, __int16 a2, __int64 a3, __int64 a4)
{
  char v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  InetReleasePortUnderLock((_RTL_BITMAP *)Resource, a2, a3, a4, &v8);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( v8 )
    PtClientReleasePortRange(*(_QWORD *)(a3 + 8));
  *(_QWORD *)(a3 + 8) = 0LL;
}
