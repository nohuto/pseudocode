/*
 * XREFs of IppFindAddressOnInterfaceUnderLock @ 0x1C00AC510
 * Callers:
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0018644 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C0095CB0 (IpGetAllResolveNeighborParameters.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C0099E2C (IppDeleteBroadcastAddressForRoute.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C00AB9A0 (IppFindNextHopForOnLinkDest.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C0182A5C (IppUpdateAddressTypeUnderLock.c)
 *     IppHandleWolContextEviction @ 0x1C018CACC (IppHandleWolContextEviction.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0049F08 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceUnderLock(char *a1, char *a2)
{
  __int64 result; // rax

  result = IppFindAddressOnInterfaceExUnderLock(a1, a2);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
