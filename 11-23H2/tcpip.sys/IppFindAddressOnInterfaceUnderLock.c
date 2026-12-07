/*
 * XREFs of IppFindAddressOnInterfaceUnderLock
 * Callers:
 *     IpGetAllResolveNeighborParameters
 *     IppDeleteBroadcastAddressForRoute
 *     IppFindNextHopForOnLinkDest
 *     IppFindOrCreateNeighborWithoutTypeAtDpc
 *     IppHandleNeighborSolicitation
 *     IppHandleWolContextEviction
 *     IppUpdateAddressTypeUnderLock
 *     IppValidateSetAllRouteParameters
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceExUnderLock
 */

char *__fastcall IppFindAddressOnInterfaceUnderLock(__int64 a1, char *a2)
{
  char *result; // rax

  result = IppFindAddressOnInterfaceExUnderLock(a1, a2);
  if ( result && *((_DWORD *)result + 6) == 1 && *((int *)result + 26) < 3 )
  {
    IppDereferenceLocalAddress((__int64)result);
    return 0LL;
  }
  return result;
}
