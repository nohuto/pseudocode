/*
 * XREFs of IN6ADDR_SETV4MAPPED
 * Callers:
 *     InetSetSockAddr
 *     TcpBindEndpointRequestInspectComplete
 *     TcpIoControlEndpoint
 *     TcpIoControlTcb
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpResolveModifiedConnectRequestToPathAndAf
 *     UdpBindEndpointRequestInspectComplete
 *     UdpConnectRedirectCallback
 *     UdpIoControlEndpoint
 *     UdpReceiveControlMessages
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID
 */

void IN6ADDR_SETV4MAPPED(PSOCKADDR_IN6 a6, const IN_ADDR *a4, SCOPE_ID scope, USHORT port)
{
  a6->sin6_flowinfo = 0;
  a6->sin6_family = 23;
  a6->sin6_port = port;
  a6->sin6_addr = in6addr_v4mappedprefix;
  *(IN_ADDR *)&a6->sin6_addr.u.Word[6] = *a4;
  a6->sin6_scope_struct = scope;
  IN4_UNCANONICALIZE_SCOPE_ID(a4, &a6->sin6_scope_struct);
}
