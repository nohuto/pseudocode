/*
 * XREFs of UdpCloseEndpointWorkQueueRoutine @ 0x1C0157DA0
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C008747C (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C00ACA68 (InetReleasePort.c)
 *     InetReleasePortReservationsByKey @ 0x1C00DCA72 (InetReleasePortReservationsByKey.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0157D48 (UdpCheckAndDeplumbWakePattern.c)
 */

void __fastcall UdpCloseEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // r14
  int v4; // eax
  PERESOURCE *CompartmentContext; // rax
  unsigned int *v6; // rax
  PERESOURCE *v7; // rax
  __int64 v8; // rdx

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
      InetReleasePortReservationsByKey(*v7, v2);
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
        UdpCleanupEndpointWorkQueueRoutine(v3, v8);
      }
    }
  }
  while ( a1 );
}
