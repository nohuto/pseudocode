/*
 * XREFs of HasPrefix @ 0x1C008693C
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0041BB0 (IppDispatchReceivePacketHelper.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A04C4 (IppAddOrDeletePersistentRoutes.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C00AD3A0 (IpFlcReceivePreValidatedPackets.c)
 *     IppUpdateMinimumReceivedHopCount @ 0x1C018E348 (IppUpdateMinimumReceivedHopCount.c)
 *     IppFindProxyNeighbor @ 0x1C0198B34 (IppFindProxyNeighbor.c)
 *     Ipv6SitePrefixMatch @ 0x1C019CAEC (Ipv6SitePrefixMatch.c)
 * Callees:
 *     <none>
 */

bool __fastcall HasPrefix(char *a1, char *a2, unsigned int a3)
{
  char v4; // r9
  char v5; // al

  while ( a3 > 8 )
  {
    v4 = *a1++;
    v5 = *a2++;
    if ( v4 != v5 )
      return 0;
    a3 -= 8;
  }
  return !a3 || (unsigned __int8)*a1 >> (8 - a3) == (unsigned __int8)*a2 >> (8 - a3);
}
