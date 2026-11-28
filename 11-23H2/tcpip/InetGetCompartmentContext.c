/*
 * XREFs of InetGetCompartmentContext @ 0x1C008747C
 * Callers:
 *     TcpCloseTcb @ 0x1C00136F0 (TcpCloseTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00164F0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004B214 (TcpCreateTimeWaitTcb.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004BE10 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C004C590 (UdpBindEndpointInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058720 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0059200 (TcpCreateListenerInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0067710 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C006A2F0 (TcpBindEndpointInspectComplete.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C006EDFC (TcpTcbInheritPortFromEndpoint.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C006F168 (TcpResolveConnectRequestToPorts.c)
 *     TcpCleanupSynTcb @ 0x1C008E304 (TcpCleanupSynTcb.c)
 *     TcpGetPortPoolInCurrentCompartment @ 0x1C0098110 (TcpGetPortPoolInCurrentCompartment.c)
 *     TcpCreateSynTcb @ 0x1C009925C (TcpCreateSynTcb.c)
 *     TcpNlClientAddLocalAddress @ 0x1C00A1920 (TcpNlClientAddLocalAddress.c)
 *     TcpNlClientDeleteLocalAddress @ 0x1C00A36D0 (TcpNlClientDeleteLocalAddress.c)
 *     TcpInspectListenerRedirect @ 0x1C00A57B0 (TcpInspectListenerRedirect.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00AC8A0 (TcpCloseListenerWorkQueueRoutine.c)
 *     UdpGetPortPoolInCurrentCompartment @ 0x1C00DDBE0 (UdpGetPortPoolInCurrentCompartment.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C014AE7C (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpSelectWildcardPort @ 0x1C014B370 (TcpSelectWildcardPort.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C014CAA0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C014F350 (TcpCleanupTimeWaitTcb.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C0150080 (TcpPortReservationWorkQueueRoutine.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C0157DA0 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpPortReservationWorkQueueRoutine @ 0x1C01587F0 (UdpPortReservationWorkQueueRoutine.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C005A124 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C005A158 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDD38 (InetGetCompartmentUnderLock.c)
 */

__int64 __fastcall InetGetCompartmentContext(KSPIN_LOCK *a1, unsigned int a2)
{
  __int64 CompartmentUnderLock; // rdi
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  KIRQL v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  v7 = 0;
  if ( a2 == 1 )
  {
    CompartmentUnderLock = a1[41];
  }
  else
  {
    RtlAcquireScalableReadLock(a1, &v6, &v7);
    CompartmentUnderLock = InetGetCompartmentUnderLock(a1, a2, 0LL);
    RtlReleaseScalableReadLock((__int64)a1, v6, v7);
  }
  return *(_QWORD *)(CompartmentUnderLock + 32);
}
