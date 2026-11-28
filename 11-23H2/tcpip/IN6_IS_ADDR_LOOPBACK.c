/*
 * XREFs of IN6_IS_ADDR_LOOPBACK @ 0x1C0065B48
 * Callers:
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppCanonicalizeScopeId @ 0x1C004AD2C (IppCanonicalizeScopeId.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C005A850 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     UdpReceiveControlMessages @ 0x1C005E528 (UdpReceiveControlMessages.c)
 *     UdpCreateMessageIndication @ 0x1C0061CC0 (UdpCreateMessageIndication.c)
 *     IppEvaluateSortInformation @ 0x1C0071CC4 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C0072BC0 (IppJoinPath.c)
 *     TcpEnumerateListeners @ 0x1C0097B38 (TcpEnumerateListeners.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C00AB978 (INET_IS_ADDR_LOOPBACK.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1C00AC0EC (IN6ADDR_SETSOCKADDR.c)
 *     Ipv6UnicastAddressScope @ 0x1C00AC16C (Ipv6UnicastAddressScope.c)
 *     TlShimDirectClassify @ 0x1C00AFED0 (TlShimDirectClassify.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     Icmpv6pHandleError @ 0x1C00B6D08 (Icmpv6pHandleError.c)
 *     INETADDR_ISLOOPBACK @ 0x1C016A90C (INETADDR_ISLOOPBACK.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_LOOPBACK(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0]
    && !a->u.Word[1]
    && !a->u.Word[2]
    && !a->u.Word[3]
    && !a->u.Word[4]
    && !a->u.Word[5]
    && !a->u.Word[6]
    && a->u.Word[7] == 256 )
  {
    return 1;
  }
  return result;
}
