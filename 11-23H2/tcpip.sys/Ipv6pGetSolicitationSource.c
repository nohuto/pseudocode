/*
 * XREFs of Ipv6pGetSolicitationSource
 * Callers:
 *     <none>
 * Callees:
 *     IppFindLinkLocalUnicastAddress
 */

void **__fastcall Ipv6pGetSolicitationSource(__int64 a1)
{
  return IppFindLinkLocalUnicastAddress(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL));
}
