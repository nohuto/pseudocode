/*
 * XREFs of HasPrefix @ 0x1C007156C
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0003F9C (IppHandleNeighborSolicitation.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C006E1C0 (IpFlcReceivePreValidatedPackets.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A8624 (IppAddOrDeletePersistentRoutes.c)
 *     IppUpdateMinimumReceivedHopCount @ 0x1C0180624 (IppUpdateMinimumReceivedHopCount.c)
 *     IppFindProxyNeighbor @ 0x1C018B7CC (IppFindProxyNeighbor.c)
 *     Ipv6SitePrefixMatch @ 0x1C018F794 (Ipv6SitePrefixMatch.c)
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
