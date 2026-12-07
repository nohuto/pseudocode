/*
 * XREFs of INET_IS_ADDR_LOOPBACK
 * Callers:
 *     IppGetAllBestRouteParameters
 *     IppGetExternalScopeId
 *     IppIsInvalidSourceAddressStrict
 *     IppRedirectPath
 *     IppSetAllNeighborParametersHelper
 *     IppValidateSetAllLocalAddressParameters
 *     IppValidateSetAllRouteParameters
 *     IpSetAllProxyNeighborParameters
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK
 */

BOOLEAN INET_IS_ADDR_LOOPBACK(ADDRESS_FAMILY af, const void *a)
{
  if ( af == 23 )
  {
    return IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)a);
  }
  else
  {
    return *(_BYTE *)a == 127;
  }
}
