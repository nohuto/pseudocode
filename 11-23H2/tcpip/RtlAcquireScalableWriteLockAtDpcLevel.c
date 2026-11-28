/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0093B78
 * Callers:
 *     IppTimeout @ 0x1C0014440 (IppTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CCD4 (IppHandleNeighborAdvertisement.c)
 *     IppUpdateUnicastRoute @ 0x1C0090F5C (IppUpdateUnicastRoute.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00915D8 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0092A98 (IppAddAutoConfiguredRoutesForAddress.c)
 *     Ipv4SetAllRouteParameters @ 0x1C0096A10 (Ipv4SetAllRouteParameters.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00AB620 (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pRouterDnsGetNextExpirationTick @ 0x1C00D4390 (Ipv6pRouterDnsGetNextExpirationTick.c)
 *     Ipv6pRouterDnsTimeout @ 0x1C00D4428 (Ipv6pRouterDnsTimeout.c)
 *     IppCreateForwardPath @ 0x1C0183C68 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C01842E8 (IppFindNextHopInForwardPathSet.c)
 *     Ipv6SetAllRouteParameters @ 0x1C01B7400 (Ipv6SetAllRouteParameters.c)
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
