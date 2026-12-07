/*
 * XREFs of IN6_IS_ADDR_LOOPBACK
 * Callers:
 *     Icmpv6pHandleError
 *     IN6_UNCANONICALIZE_SCOPE_ID
 *     IN6ADDR_SETSOCKADDR
 *     INET_IS_ADDR_LOOPBACK
 *     INETADDR_ISLOOPBACK
 *     INETADDR_SETSOCKADDR
 *     IppCanonicalizeScopeId
 *     IppEvaluateSortInformation
 *     IppHandleNeighborSolicitation
 *     IppJoinPath
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6UnicastAddressScope
 *     TcpEnumerateListeners
 *     TcpGetConnectionObject
 *     TlShimDirectClassify
 *     UdpCreateMessageIndication
 *     UdpReceiveControlMessages
 *     WfpProcessOutTransportStackIndication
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
