/*
 * XREFs of IppDereferenceRouteForUser @ 0x1C0099998
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C001C534 (IppCommitSetAllRouteParameters.c)
 *     IppCancelSetAllRouteParameters @ 0x1C01838B4 (IppCancelSetAllRouteParameters.c)
 * Callees:
 *     IppDeleteUnicastRoute @ 0x1C00999D4 (IppDeleteUnicastRoute.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C0099E2C (IppDeleteBroadcastAddressForRoute.c)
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
