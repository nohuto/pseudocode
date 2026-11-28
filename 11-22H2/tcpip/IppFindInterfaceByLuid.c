/*
 * XREFs of IppFindInterfaceByLuid @ 0x1C007E9D8
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0049ED8 (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindSubInterfaceByLuid @ 0x1C007E92C (IppFindSubInterfaceByLuid.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00DE990 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppGetNextNeighbor @ 0x1C0180CF8 (IppGetNextNeighbor.c)
 *     IpIpsProviderAttachToInterface @ 0x1C01934C0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C0193B60 (IpIpsProviderDetachFromInterface.c)
 *     IppGetNextProxyNeighbor @ 0x1C0198CFC (IppGetNextProxyNeighbor.c)
 *     Ipv4SetAllPathParameters @ 0x1C01B00D0 (Ipv4SetAllPathParameters.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C01B2FB0 (Ipv6GetAllPotentialRouters.c)
 *     Ipv6SetAllPotentialRouters @ 0x1C01B3300 (Ipv6SetAllPotentialRouters.c)
 *     Ipv6SetAllPathParameters @ 0x1C01B62B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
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
      break;
  }
  _InterlockedIncrement(v6 + 38);
LABEL_7:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19872));
  KeLowerIrql(v4);
  return v6;
}
