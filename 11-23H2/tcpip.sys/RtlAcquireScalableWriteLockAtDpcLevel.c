/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppCommitSetAllLocalAddressParameters
 *     IppCreateForwardPath
 *     IppDeleteAutoConfiguredRoutesForAddress
 *     IppFindNextHopInForwardPathSet
 *     IppHandleNeighborAdvertisement
 *     IppTimeout
 *     IppUpdateUnicastRoute
 *     Ipv4SetAllRouteParameters
 *     Ipv6pRouterDnsGetNextExpirationTick
 *     Ipv6pRouterDnsTimeout
 *     Ipv6SetAllRouteParameters
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLockAtDpcLevel(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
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
      {
        ;
      }
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}
