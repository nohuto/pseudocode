/*
 * XREFs of InetReleasePort @ 0x1C00ACA68
 * Callers:
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00164F0 (TcpCloseTcbWorkQueueRoutine.c)
 *     UdpBindEndpointInspectComplete @ 0x1C004C590 (UdpBindEndpointInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C006A2F0 (TcpBindEndpointInspectComplete.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00AC8A0 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C014CAA0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C0157DA0 (UdpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     InetReleasePortUnderLock @ 0x1C005048C (InetReleasePortUnderLock.c)
 *     PtClientReleasePortRange @ 0x1C00E1C9A (PtClientReleasePortRange.c)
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
