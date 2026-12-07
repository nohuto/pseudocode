/*
 * XREFs of IppFindInterfaceForThread
 * Callers:
 *     IpGetAllInterfaceHopParameters
 *     IpGetAllNeighborParameters
 *     IpGetAllResolveNeighborParameters
 *     IpGetAllRouteParameters
 *     IppGetAllLocalAddressParameters
 *     IppGetExactProxyNeighbor
 *     IppValidateSetAllInterfaceParameters
 *     IppValidateSetAllInterfaceUnprivilegedParameters
 *     IppValidateSetAllLocalAddressParameters
 *     IpSetAllDisconnectInterfaceParameters
 *     IpSetAllLocalMulticastAddressParameters
 *     IpSetAllNeighborParameters
 *     IpSetAllProxyNeighborParameters
 *     IpSetAllWakeUpPatternParameters
 *     Ipv4GetAllPathParameters
 *     Ipv4SetAllPathParameters
 *     Ipv6GetAllPathParameters
 *     Ipv6SetAllPathParameters
 * Callees:
 *     IppDereferenceInterface
 *     IppIsCompartmentAccessibleByThread
 *     RtlAcquireReadLockAtDpcLevel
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
