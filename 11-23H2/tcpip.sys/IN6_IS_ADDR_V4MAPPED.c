/*
 * XREFs of IN6_IS_ADDR_V4MAPPED
 * Callers:
 *     INETADDR_ISV4MAPPED
 *     InetResolveSockAddrPairToPathAndAf
 *     InetResolveSockAddrToAf
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     IppConfigureIscsiTargetAndDefaultRoutes
 *     IppEvaluateSortInformationEx
 *     Ipv4pConfigureIscsiRoutes
 *     Ipv6pConfigureIscsiInterface
 *     NetioAllocateAndGetIbftTable
 *     TcpBindEndpointRequestInspectComplete
 *     TcpBindEndpointWorkQueueRoutine
 *     TcpCreateAndConnectTcb
 *     TcpGetConnectionObject
 *     TcpIoControlEndpoint
 *     TcpResolveConnectRequestToPathAndAf
 *     UdpBindEndpointWorkQueueRoutine
 *     UdpConnectRedirect
 *     WfpAlepQuerySecurity
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_V4MAPPED(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0] && !a->u.Word[1] && !a->u.Word[2] && !a->u.Word[3] && !a->u.Word[4] && a->u.Word[5] == 0xFFFF )
  {
    return 1;
  }
  return result;
}
