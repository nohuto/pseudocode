/*
 * XREFs of IN6ADDR_ISUNSPECIFIED @ 0x1C0018420
 * Callers:
 *     InetResolveSockAddrToAf @ 0x1C004C320 (InetResolveSockAddrToAf.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0067710 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0018448 (IN6_IS_ADDR_UNSPECIFIED.c)
 */

BOOLEAN __stdcall IN6ADDR_ISUNSPECIFIED(const SOCKADDR_IN6 *a)
{
  BOOLEAN v1; // dl

  v1 = 0;
  if ( !a->sin6_scope_id )
    return IN6_IS_ADDR_UNSPECIFIED(&a->sin6_addr) != 0;
  return v1;
}
