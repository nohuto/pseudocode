/*
 * XREFs of Ipv6pGetSolicitationSource @ 0x1C01B3D20
 * Callers:
 *     <none>
 * Callees:
 *     IppFindLinkLocalUnicastAddress @ 0x1C00ABFF4 (IppFindLinkLocalUnicastAddress.c)
 */

__int64 __fastcall Ipv6pGetSolicitationSource(__int64 a1)
{
  return IppFindLinkLocalUnicastAddress(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL));
}
