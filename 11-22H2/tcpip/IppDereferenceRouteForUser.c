/*
 * XREFs of IppDereferenceRouteForUser @ 0x1C0099218
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C001C4F0 (IppCommitSetAllRouteParameters.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0182B74 (IppCancelSetAllRouteParameters.c)
 * Callees:
 *     IppDeleteUnicastRoute @ 0x1C0099254 (IppDeleteUnicastRoute.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00996AC (IppDeleteBroadcastAddressForRoute.c)
 */

__int64 __fastcall IppDereferenceRouteForUser(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)--*(_DWORD *)(a1 + 36);
  if ( (int)result <= 0 )
  {
    IppDeleteBroadcastAddressForRoute();
    return IppDeleteUnicastRoute(a2, a1);
  }
  return result;
}
