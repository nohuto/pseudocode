/*
 * XREFs of IppFindAddressOnInterfaceUnderLock @ 0x1C0003E3C
 * Callers:
 *     IppUpdateAddressTypeUnderLock @ 0x1C0003E00 (IppUpdateAddressTypeUnderLock.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0006834 (IppValidateSetAllRouteParameters.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00910A0 (IppDeleteBroadcastAddressForRoute.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C009CF80 (IpGetAllResolveNeighborParameters.c)
 *     IppHandleWolContextEviction @ 0x1C017E520 (IppHandleWolContextEviction.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00715A0 (IppFindAddressOnInterfaceExUnderLock.c)
 */

__int64 IppFindAddressOnInterfaceUnderLock()
{
  __int64 result; // rax

  result = IppFindAddressOnInterfaceExUnderLock();
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
