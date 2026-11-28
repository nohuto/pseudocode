/*
 * XREFs of UdpCloseEndpointWorkQueueRoutine @ 0x1C0144B90
 * Callers:
 *     <none>
 * Callees:
 *     InetReleasePortReservationsByKey @ 0x1C006BC1C (InetReleasePortReservationsByKey.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C00ADF64 (InetReleasePort.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0144B38 (UdpCheckAndDeplumbWakePattern.c)
 */

void __fastcall UdpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rsi
  int v4; // eax
  PERESOURCE *CompartmentContext; // rax
  unsigned int *v6; // rax
  PERESOURCE *v7; // rax

  do
  {
    v2 = (__int64)(a1 - 25);
    v3 = a1;
    v4 = *((_DWORD *)a1 - 45);
    a1 = (_QWORD *)*a1;
    if ( (v4 & 1) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                           (KSPIN_LOCK *)UdpCompartmentSet,
                                           **(_DWORD **)(v2 + 72));
      InetReleasePort(*CompartmentContext, *(_WORD *)(v2 + 160), v2 + 112, 0LL);
      UdpCheckAndDeplumbWakePattern(v2);
      _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6)
                                                      + *(_QWORD *)(*(_QWORD *)(v2 + 104) + 128LL)
                                                      + 24));
    }
    v6 = *(unsigned int **)(v2 + 72);
    if ( v6 )
    {
      v7 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, *v6);
      InetReleasePortReservationsByKey(*v7, (PVOID)v2);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v3);
      }
      else
      {
        *v3 = 0LL;
        UdpCleanupEndpointWorkQueueRoutine(v3);
      }
    }
  }
  while ( a1 );
}
