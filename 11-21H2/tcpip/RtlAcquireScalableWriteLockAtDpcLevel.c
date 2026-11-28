/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C009B758
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0008B9C (IppHandleNeighborAdvertisement.c)
 *     IppTimeout @ 0x1C006AC60 (IppTimeout.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00915A4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0094510 (Ipv4SetAllRouteParameters.c)
 *     IppUpdateUnicastRoute @ 0x1C0099D08 (IppUpdateUnicastRoute.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C009A5FC (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00AE090 (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00C87F0 (Ipv6pRouterDnsGetNextExpirationTick.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00C8888 (Ipv6pRouterDnsTimeout.c)
 *     IppCreateForwardPath @ 0x1C0175158 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0175AEC (IppFindNextHopInForwardPathSet.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01AA130 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLockAtDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int v3; // r8d
  _DWORD *v4; // rdx

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
  v3 = 0;
  if ( *(int *)(a1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(a1 + 64);
    do
    {
      while ( *v4 )
        ;
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}
