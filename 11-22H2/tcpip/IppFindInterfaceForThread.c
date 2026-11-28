/*
 * XREFs of IppFindInterfaceForThread @ 0x1C00AACDC
 * Callers:
 *     IpGetAllNeighborParameters @ 0x1C0049210 (IpGetAllNeighborParameters.c)
 *     IpGetAllRouteParameters @ 0x1C0075120 (IpGetAllRouteParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0081080 (IpGetAllInterfaceHopParameters.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1C0092524 (IppValidateSetAllInterfaceParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095530 (IpGetAllResolveNeighborParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AA610 (IppGetAllLocalAddressParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AAA40 (IppValidateSetAllLocalAddressParameters.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C017D670 (IpSetAllDisconnectInterfaceParameters.c)
 *     IpSetAllWakeUpPatternParameters @ 0x1C017D990 (IpSetAllWakeUpPatternParameters.c)
 *     IppValidateSetAllInterfaceUnprivilegedParameters @ 0x1C017FADC (IppValidateSetAllInterfaceUnprivilegedParameters.c)
 *     IpSetAllNeighborParameters @ 0x1C0180430 (IpSetAllNeighborParameters.c)
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C018ABD0 (IpSetAllLocalMulticastAddressParameters.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C0198850 (IpSetAllProxyNeighborParameters.c)
 *     IppGetExactProxyNeighbor @ 0x1C0198BCC (IppGetExactProxyNeighbor.c)
 *     Ipv4GetAllPathParameters @ 0x1C01AFF00 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01B00D0 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C01B6100 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01B62B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppIsCompartmentAccessibleByThread @ 0x1C0016B9C (IppIsCompartmentAccessibleByThread.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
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
