/*
 * XREFs of INET_IS_ADDR_LOOPBACK @ 0x1C00AB978
 * Callers:
 *     IppGetExternalScopeId @ 0x1C0017980 (IppGetExternalScopeId.c)
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IppGetAllBestRouteParameters @ 0x1C007450C (IppGetAllBestRouteParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AB2C0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0182518 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C01932A4 (IppRedirectPath.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C01995B0 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C019BB90 (IppIsInvalidSourceAddressStrict.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0065B48 (IN6_IS_ADDR_LOOPBACK.c)
 */

BOOLEAN __fastcall INET_IS_ADDR_LOOPBACK(__int16 a1, const IN6_ADDR *a2)
{
  if ( a1 == 23 )
    return IN6_IS_ADDR_LOOPBACK(a2);
  else
    return a2->u.Byte[0] == 127;
}
