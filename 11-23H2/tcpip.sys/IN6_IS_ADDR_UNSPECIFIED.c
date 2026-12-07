/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED
 * Callers:
 *     EQoSpPolicyParseIP
 *     IN6ADDR_ISUNSPECIFIED
 *     Ipv6pAddressInterface
 *     Ipv6pHandleNeighborSolicitation
 *     Ipv6pHandleRouterSolicitation
 *     Ipv6pSendNeighborAdvertisement
 *     Ipv6SetEchoRequestCreate
 *     TcpGetConnectionObject
 *     UdpBeginDelivery
 *     UdpReceiveDatagrams
 *     UQoSpCopyIPv6AddressAndPrefix
 *     WfpAleSetBoundLocalAddress
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_UNSPECIFIED(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0]
    && !a->u.Word[1]
    && !a->u.Word[2]
    && !a->u.Word[3]
    && !a->u.Word[4]
    && !a->u.Word[5]
    && !a->u.Word[6] )
  {
    return a->u.Word[7] == 0;
  }
  return result;
}
