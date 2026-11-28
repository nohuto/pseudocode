/*
 * XREFs of IppAddressFromNextHop @ 0x1C00DFDD2
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C0075530 (IppUpdateBestSourceAddress.c)
 *     IppLogRouteLookupEvent @ 0x1C0185650 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0185834 (IppLogRouteSelectionEvent.c)
 * Callees:
 *     <none>
 */

void *__fastcall IppAddressFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1634496585 )
    return **(void ***)(a1 + 16);
  if ( *(_DWORD *)a1 == 1701736521 )
    return (void *)(a1 + 136);
  return &`IppAddressFromNextHop'::`2'::ZeroAddress;
}
