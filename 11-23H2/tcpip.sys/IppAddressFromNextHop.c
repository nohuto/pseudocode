/*
 * XREFs of IppAddressFromNextHop
 * Callers:
 *     IppLogRouteLookupEvent
 *     IppLogRouteSelectionEvent
 *     IppUpdateBestSourceAddress
 * Callees:
 *     <none>
 */

void *__fastcall IppAddressFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1634496585 )
  {
    return **(void ***)(a1 + 16);
  }
  if ( *(_DWORD *)a1 == 1701736521 )
  {
    return (void *)(a1 + 136);
  }
  return &`IppAddressFromNextHop'::`2'::ZeroAddress;
}
