/*
 * XREFs of IppFindInterfaceForThread @ 0x1C00AE964
 * Callers:
 *     IpGetAllRouteParameters @ 0x1C003B6B0 (IpGetAllRouteParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0082A00 (IpGetAllInterfaceHopParameters.c)
 *     IpGetAllNeighborParameters @ 0x1C0082DD0 (IpGetAllNeighborParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C009A814 (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C009CF80 (IpGetAllResolveNeighborParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AE3F0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AE754 (IppGetAllLocalAddressParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C016FE10 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C0170130 (IpSetAllWakeUpPatternParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C0172148 (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0172A70 (IpSetAllNeighborParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C017D3B0 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C018B4E0 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C018B864 (IppGetExactProxyNeighbor.c)
 *     Ipv4GetAllPathParameters @ 0x1C01A2460 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01A2620 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C01A9CF0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01A9E90 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0044484 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 */

volatile signed __int32 *__fastcall IppFindInterfaceForThread(__int64 a1, __int128 *a2, char a3, _QWORD *a4)
{
  KIRQL v8; // bp
  _QWORD *i; // r10
  volatile signed __int32 *v10; // rbx

  v8 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19864));
  for ( i = *(_QWORD **)(a1 + 19880); i != (_QWORD *)(a1 + 19880); i = (_QWORD *)*i )
  {
    v10 = (volatile signed __int32 *)(i - 20);
    if ( *a4 == *(i - 18) )
    {
      _InterlockedIncrement(v10 + 38);
      goto LABEL_6;
    }
  }
  v10 = 0LL;
LABEL_6:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19872));
  KeLowerIrql(v8);
  if ( v10 && !IppIsCompartmentAccessibleByThread(*(_QWORD *)v10, a2, a3) )
  {
    IppDereferenceInterface((PVOID)v10);
    return 0LL;
  }
  return v10;
}
