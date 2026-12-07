/*
 * XREFs of IppGetAddressSet
 * Callers:
 *     IpFlcReturnNetworkAddressList
 *     IppFindAddressInAddressSetUnderLock
 *     IppFindOrCreateLocalAddress
 *     IppGetAllLocalAddressParameters
 *     IppRemoveLocalAddressUnderLock
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAddressSet(__int64 a1, int a2)
{
  int v2; // edx
  int v4; // edx

  v2 = a2 - 1;
  if ( !v2 )
  {
    return a1 + 608;
  }
  v4 = v2 - 1;
  if ( !v4 )
  {
    return a1 + 632;
  }
  if ( v4 == 2 )
  {
    return a1 + 656;
  }
  return a1 + 680;
}
