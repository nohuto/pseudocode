/*
 * XREFs of IppGetRouteKey @ 0x1C0041F60
 * Callers:
 *     IppFillSortingElement @ 0x1C0041978 (IppFillSortingElement.c)
 *     IppProcessInternetConnectivityFlags @ 0x1C0041E8C (IppProcessInternetConnectivityFlags.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0189F5C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C01A7300 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     IppGetRouteKeyUnderLock @ 0x1C004200C (IppGetRouteKeyUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 */

__int64 __fastcall IppGetRouteKey(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int RouteKeyUnderLock; // eax
  __int64 v6; // r8

  v4 = **(_QWORD **)(a1 + 48);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v4 + 192));
  RouteKeyUnderLock = IppGetRouteKeyUnderLock(a1, a2);
  LOBYTE(v6) = 0;
  LODWORD(a2) = RouteKeyUnderLock;
  RtlReleaseScalableReadLock(v4 + 192, 0LL, v6);
  return (unsigned int)a2;
}
