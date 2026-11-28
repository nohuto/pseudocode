/*
 * XREFs of IppRouteToDestinationInternal @ 0x1C0184F30
 * Callers:
 *     IppRedirectPath @ 0x1C0184AF4 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C01850B0 (IppSendRedirect.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C019FCA0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01A0068 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01A058C (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AEA04 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0067678 (IppGetScopeId.c)
 *     IppRouteToDestination @ 0x1C0177FF0 (IppRouteToDestination.c)
 */

__int64 __fastcall IppRouteToDestinationInternal(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 *a5)
{
  unsigned int ScopeId; // eax

  ScopeId = IppGetScopeId(a3, (__int64)a2);
  return IppRouteToDestination(a1, a2, ScopeId, a3, a4, a5);
}
