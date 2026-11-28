/*
 * XREFs of INET_IS_ADDR_LOOPBACK @ 0x1C00AB0F8
 * Callers:
 *     IppGetExternalScopeId @ 0x1C0017980 (IppGetExternalScopeId.c)
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073CAC (IppGetAllBestRouteParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AAA40 (IppValidateSetAllLocalAddressParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C01817D8 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C0192544 (IppRedirectPath.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C0198850 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C019AE30 (IppIsInvalidSourceAddressStrict.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00653D8 (IN6_IS_ADDR_LOOPBACK.c)
 */

BOOLEAN __fastcall INET_IS_ADDR_LOOPBACK(__int16 a1, const IN6_ADDR *a2)
{
  if ( a1 == 23 )
    return IN6_IS_ADDR_LOOPBACK(a2);
  else
    return a2->u.Byte[0] == 127;
}
