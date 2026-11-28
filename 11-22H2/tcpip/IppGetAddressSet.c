/*
 * XREFs of IppGetAddressSet @ 0x1C004CBAC
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x1C0090CF0 (IppRemoveLocalAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0091548 (IppFindOrCreateLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0091F20 (IppFindAddressInAddressSetUnderLock.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C009B4E0 (IpFlcReturnNetworkAddressList.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00AA610 (IppGetAllLocalAddressParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAddressSet(__int64 a1, int a2)
{
  int v2; // edx
  int v4; // edx

  v2 = a2 - 1;
  if ( !v2 )
    return a1 + 608;
  v4 = v2 - 1;
  if ( !v4 )
    return a1 + 632;
  if ( v4 == 2 )
    return a1 + 656;
  return a1 + 680;
}
