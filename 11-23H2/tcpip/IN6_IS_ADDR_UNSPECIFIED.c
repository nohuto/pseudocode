/*
 * XREFs of IN6_IS_ADDR_UNSPECIFIED @ 0x1C0018448
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0017EA0 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0018290 (Ipv6pSendNeighborAdvertisement.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0018420 (IN6ADDR_ISUNSPECIFIED.c)
 *     UdpBeginDelivery @ 0x1C005CB3C (UdpBeginDelivery.c)
 *     UdpReceiveDatagrams @ 0x1C005F730 (UdpReceiveDatagrams.c)
 *     WfpAleSetBoundLocalAddress @ 0x1C0086128 (WfpAleSetBoundLocalAddress.c)
 *     Ipv6pAddressInterface @ 0x1C0095180 (Ipv6pAddressInterface.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00B93B4 (Ipv6SetEchoRequestCreate.c)
 *     UQoSpCopyIPv6AddressAndPrefix @ 0x1C0179428 (UQoSpCopyIPv6AddressAndPrefix.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01B4F74 (Ipv6pHandleRouterSolicitation.c)
 *     EQoSpPolicyParseIP @ 0x1C024F2AC (EQoSpPolicyParseIP.c)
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
