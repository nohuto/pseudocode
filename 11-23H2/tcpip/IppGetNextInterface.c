/*
 * XREFs of IppGetNextInterface @ 0x1C00AC1F0
 * Callers:
 *     IppEnumerateAllAddresses @ 0x1C004CAA4 (IppEnumerateAllAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C004CFF0 (IpEnumerateAllUnicastAddresses.c)
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x1C00C8F6C (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 *     IppInterfaceRundown @ 0x1C00CAC50 (IppInterfaceRundown.c)
 *     IppPktMonRegisterProtocol @ 0x1C017FB58 (IppPktMonRegisterProtocol.c)
 *     IppGetNextNeighbor @ 0x1C0181A38 (IppGetNextNeighbor.c)
 *     IppProtocolNeighborRundown @ 0x1C0182008 (IppProtocolNeighborRundown.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x1C0197B24 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C019866C (IppUpdateIpsServiceChainsForClient.c)
 *     IppGetFirstProxyNeighbor @ 0x1C01999DC (IppGetFirstProxyNeighbor.c)
 *     IppGetNextProxyNeighbor @ 0x1C0199A5C (IppGetNextProxyNeighbor.c)
 *     Ipv6GetAllPotentialRouters @ 0x1C01B3E60 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0047BA8 (RtlAcquireReadLockAtDpcLevel.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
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
