/*
 * XREFs of IN6_IS_ADDR_LOOPBACK @ 0x1C00653D8
 * Callers:
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppCanonicalizeScopeId @ 0x1C004A59C (IppCanonicalizeScopeId.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C005A0D0 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005C580 (WfpProcessOutTransportStackIndication.c)
 *     UdpReceiveControlMessages @ 0x1C005DDA8 (UdpReceiveControlMessages.c)
 *     UdpCreateMessageIndication @ 0x1C0061540 (UdpCreateMessageIndication.c)
 *     IppEvaluateSortInformation @ 0x1C0071464 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C0072360 (IppJoinPath.c)
 *     TcpEnumerateListeners @ 0x1C00973B8 (TcpEnumerateListeners.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C00AB0F8 (INET_IS_ADDR_LOOPBACK.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1C00AB86C (IN6ADDR_SETSOCKADDR.c)
 *     Ipv6UnicastAddressScope @ 0x1C00AB8EC (Ipv6UnicastAddressScope.c)
 *     TlShimDirectClassify @ 0x1C00AF5A0 (TlShimDirectClassify.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     Icmpv6pHandleError @ 0x1C00B63D8 (Icmpv6pHandleError.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0169C9C (INETADDR_ISLOOPBACK.c)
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
