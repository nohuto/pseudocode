/*
 * XREFs of IppDereferenceRouteForUser
 * Callers:
 *     IppCancelSetAllRouteParameters
 *     IppCommitSetAllRouteParameters
 * Callees:
 *     IppDeleteBroadcastAddressForRoute
 *     IppDeleteUnicastRoute
 */

void __fastcall IppDereferenceRouteForUser(__int64 a1, __int64 a2)
{
  if ( (int)--*(_DWORD *)(a1 + 36) <= 0 )
  {
    IppDeleteBroadcastAddressForRoute(a1);
    IppDeleteUnicastRoute(a2, a1);
  }
}
