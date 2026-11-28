/*
 * XREFs of IppFindInterfaceForThread @ 0x1C00AB55C
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C00499A0 (IpGetAllNeighborParameters.c)
 *     IpGetAllRouteParameters @ 0x1C0075980 (IpGetAllRouteParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0081A20 (IpGetAllInterfaceHopParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C0092CA4 (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095CB0 (IpGetAllResolveNeighborParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AAE90 (IppGetAllLocalAddressParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AB2C0 (IppValidateSetAllLocalAddressParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C017E330 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C017E650 (IpSetAllWakeUpPatternParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C018081C (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0181170 (IpSetAllNeighborParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C018B930 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C01995B0 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C019992C (IppGetExactProxyNeighbor.c)
 *     Ipv4GetAllPathParameters @ 0x1C01B0DB0 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01B0F80 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C01B6FB0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01B7160 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0016B9C (IppIsCompartmentAccessibleByThread.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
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
