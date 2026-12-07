/*
 * XREFs of IppFindInterfaceByLuid
 * Callers:
 *     IpIpsProviderAttachToInterface
 *     IpIpsProviderDetachFromInterface
 *     IppFindSubInterfaceByLuid
 *     IppGetNextNeighbor
 *     IppGetNextProxyNeighbor
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppProcessPhysicalInterfaceRequest
 *     Ipv4SetAllPathParameters
 *     Ipv6GetAllPotentialRouters
 *     Ipv6SetAllPathParameters
 *     Ipv6SetAllPotentialRouters
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel
 */

volatile signed __int32 *__fastcall IppFindInterfaceByLuid(__int64 a1, _QWORD *a2)
{
  KIRQL v4; // si
  _QWORD *i; // r8
  volatile signed __int32 *v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19864));
  for ( i = *(_QWORD **)(a1 + 19880); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 19880) )
    {
      v6 = 0LL;
      goto LABEL_7;
    }
    v6 = (volatile signed __int32 *)(i - 20);
    if ( *a2 == *(i - 18) )
    {
      break;
    }
  }
  _InterlockedIncrement(v6 + 38);
LABEL_7:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19872));
  KeLowerIrql(v4);
  return v6;
}
