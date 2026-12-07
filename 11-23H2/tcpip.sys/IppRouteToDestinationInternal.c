/*
 * XREFs of IppRouteToDestinationInternal
 * Callers:
 *     Icmpv6pHandleEchoRequest
 *     IppRedirectPath
 *     IppSendRedirect
 *     Ipv4pHandleAddressMaskRequest
 *     Ipv4pHandleEchoRequest
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pReceiveRoutingHeader
 * Callees:
 *     IppGetScopeId
 *     IppRouteToDestination
 */

__int64 __fastcall IppRouteToDestinationInternal(__int64 a1, void *a2, unsigned int *a3, __int64 a4, __int64 *a5)
{
  unsigned int ScopeId; // eax

  ScopeId = IppGetScopeId(a3, (__int64)a2);
  return IppRouteToDestination(a1, a2, ScopeId, a3, a4, a5);
}
