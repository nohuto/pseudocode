/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C0042460
 * Callers:
 *     UdpSendMessages @ 0x1C002C6F0 (UdpSendMessages.c)
 *     IppEvaluateSortInformationEx @ 0x1C0041664 (IppEvaluateSortInformationEx.c)
 *     INETADDR_ISV4MAPPED @ 0x1C0044EA4 (INETADDR_ISV4MAPPED.c)
 *     InetResolveSockAddrToAf @ 0x1C0045370 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0046A48 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     UdpConnectRedirect @ 0x1C0046E54 (UdpConnectRedirect.c)
 *     TcpCreateAndConnectTcb @ 0x1C004724C (TcpCreateAndConnectTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0048F1C (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     TcpIoControlEndpoint @ 0x1C005803C (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0058C20 (UdpBindEndpointRequestInspectComplete.c)
 *     RscLibExIsNBLFitForCoalescing @ 0x1C007B160 (RscLibExIsNBLFitForCoalescing.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C00A173C (Ipv6pConfigureIscsiInterface.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C00A17EC (NetioAllocateAndGetIbftTable.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x1C00A31F0 (UdpBindEndpointWorkQueueRoutine.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C012D618 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C0142440 (TcpBindEndpointWorkQueueRoutine.c)
 *     WfpAlepQuerySecurity @ 0x1C0159A08 (WfpAlepQuerySecurity.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0174EA0 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C01A417C (Ipv4pConfigureIscsiRoutes.c)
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
