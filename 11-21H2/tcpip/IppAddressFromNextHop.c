/*
 * XREFs of IppAddressFromNextHop @ 0x1C00421BC
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C003B190 (IppUpdateBestSourceAddress.c)
 *     IppFillSortingElement @ 0x1C0041978 (IppFillSortingElement.c)
 *     IppLogRouteLookupEvent @ 0x1C0176E44 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C017701C (IppLogRouteSelectionEvent.c)
 * Callees:
 *     <none>
 */

void *__fastcall IppAddressFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1701736521 )
    return (void *)(a1 + 136);
  if ( *(_DWORD *)a1 == 1634496585 )
    return **(void ***)(a1 + 16);
  return &`IppAddressFromNextHop'::`2'::ZeroAddress;
}
