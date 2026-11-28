/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C0086954
 * Callers:
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C004BCC0 (UdpBindEndpointWorkQueueRoutine.c)
 *     InetResolveSockAddrToAf @ 0x1C004C320 (InetResolveSockAddrToAf.c)
 *     INETADDR_ISV4MAPPED @ 0x1C005B880 (INETADDR_ISV4MAPPED.c)
 *     UdpConnectRedirect @ 0x1C005B9BC (UdpConnectRedirect.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C005C47C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpIoControlEndpoint @ 0x1C006727C (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0067710 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C006BEEC (TcpCreateAndConnectTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006F240 (TcpResolveConnectRequestToPathAndAf.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0095A34 (Ipv6pConfigureIscsiInterface.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C0095AE8 (NetioAllocateAndGetIbftTable.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     IppEvaluateSortInformationEx @ 0x1C00B42E4 (IppEvaluateSortInformationEx.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0141908 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C014FC20 (TcpBindEndpointWorkQueueRoutine.c)
 *     WfpAlepQuerySecurity @ 0x1C0168CE8 (WfpAlepQuerySecurity.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C01839B4 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C01B16F0 (Ipv4pConfigureIscsiRoutes.c)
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
