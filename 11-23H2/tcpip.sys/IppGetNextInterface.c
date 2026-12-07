/*
 * XREFs of IppGetNextInterface
 * Callers:
 *     IpEnumerateAllUnicastAddresses
 *     IppEnumerateAllAddresses
 *     IppGetFirstProxyNeighbor
 *     IppGetNextNeighbor
 *     IppGetNextProxyNeighbor
 *     IppInterfaceRundown
 *     IppIpsNotifyNlClientsOnAllInterfaces
 *     IppPktMonRegisterProtocol
 *     IppProtocolNeighborRundown
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol
 *     IppUpdateIpsServiceChainsForClient
 *     Ipv6GetAllPotentialRouters
 * Callees:
 *     memcmp
 *     RtlAcquireReadLockAtDpcLevel
 */

_QWORD *__fastcall IppGetNextInterface(__int64 a1, const void *a2)
{
  _QWORD **v3; // r14
  _QWORD *v5; // rsi
  KIRQL v6; // r12
  _QWORD *i; // rdi
  volatile signed __int32 *v8; // rbx

  v3 = (_QWORD **)(a1 + 19880);
  v5 = 0LL;
  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19864));
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    v8 = (volatile signed __int32 *)(i - 20);
    if ( !a2 || memcmp((const void *)(v8 + 4), a2, 8uLL) > 0 )
    {
      v5 = i - 20;
      _InterlockedIncrement(v8 + 38);
      break;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19872));
  KeLowerIrql(v6);
  return v5;
}
