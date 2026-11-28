/*
 * XREFs of IppGetNextInterface @ 0x1C0089AF8
 * Callers:
 *     IpEnumerateAllAnycastAddresses @ 0x1C006D210 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllMulticastAddresses @ 0x1C006D350 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C006D4F0 (IpEnumerateAllUnicastAddresses.c)
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1C00B64D8 (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 *     IppInterfaceRundown @ 0x1C00BE744 (IppInterfaceRundown.c)
 *     IppPktMonRegisterProtocol @ 0x1C017151C (IppPktMonRegisterProtocol.c)
 *     IppGetNextNeighbor @ 0x1C0173148 (IppGetNextNeighbor.c)
 *     IppProtocolNeighborRundown @ 0x1C0173714 (IppProtocolNeighborRundown.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C01897E8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C018A58C (IppUpdateIpsServiceChainsForClient.c)
 *     IppGetFirstProxyNeighbor @ 0x1C018B914 (IppGetFirstProxyNeighbor.c)
 *     IppGetNextProxyNeighbor @ 0x1C018B994 (IppGetNextProxyNeighbor.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C01A6930 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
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
