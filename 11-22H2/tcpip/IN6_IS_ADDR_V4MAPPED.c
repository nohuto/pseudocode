/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C0085FB4
 * Callers:
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C004B530 (UdpBindEndpointWorkQueueRoutine.c)
 *     InetResolveSockAddrToAf @ 0x1C004BB90 (InetResolveSockAddrToAf.c)
 *     INETADDR_ISV4MAPPED @ 0x1C005B100 (INETADDR_ISV4MAPPED.c)
 *     UdpConnectRedirect @ 0x1C005B23C (UdpConnectRedirect.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005BCFC (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpIoControlEndpoint @ 0x1C0066B0C (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C006B66C (TcpCreateAndConnectTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006E9E0 (TcpResolveConnectRequestToPathAndAf.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C00952B4 (Ipv6pConfigureIscsiInterface.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C0095368 (NetioAllocateAndGetIbftTable.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B39B4 (IppEvaluateSortInformationEx.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0140DE8 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C014F540 (TcpBindEndpointWorkQueueRoutine.c)
 *     WfpAlepQuerySecurity @ 0x1C0168078 (WfpAlepQuerySecurity.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0182C74 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C01B0840 (Ipv4pConfigureIscsiRoutes.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_V4MAPPED(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0] && !a->u.Word[1] && !a->u.Word[2] && !a->u.Word[3] && !a->u.Word[4] && a->u.Word[5] == 0xFFFF )
    return 1;
  return result;
}
