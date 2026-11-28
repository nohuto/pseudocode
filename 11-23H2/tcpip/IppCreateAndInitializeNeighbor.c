/*
 * XREFs of IppCreateAndInitializeNeighbor @ 0x1C0016DB4
 * Callers:
 *     IppFindOrCreateNeighborAtDpc @ 0x1C00186F8 (IppFindOrCreateNeighborAtDpc.c)
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CCD4 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0082150 (Ipv6pSendNeighborSolicitation.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C00AB9A0 (IppFindNextHopForOnLinkDest.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C0181754 (IppFindOrCreateNeighborUnderLock.c)
 * Callees:
 *     IppCreateNeighbor @ 0x1C0016E88 (IppCreateNeighbor.c)
 *     IppInitializeNeighbor @ 0x1C0016F34 (IppInitializeNeighbor.c)
 *     IppFlushNeighborSet @ 0x1C0181850 (IppFlushNeighborSet.c)
 */

__int64 __fastcall IppCreateAndInitializeNeighbor(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int64 v8; // rdi
  __int64 Neighbor; // rax
  __int64 v10; // rsi

  if ( a4 == 3 && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) == 0 )
    return 0LL;
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  Neighbor = IppCreateNeighbor(a1);
  v10 = Neighbor;
  if ( Neighbor )
    v10 = IppInitializeNeighbor(Neighbor, a2, a3, a4);
  if ( (*(_DWORD *)(a1 + 360) & 1) != 0
    && *(_DWORD *)(*(_QWORD *)(a1 + 344) + 56LL) > *(_DWORD *)(*(_QWORD *)(a1 + 344) + 60LL) )
  {
    IppFlushNeighborSet(a1, (unsigned int)v8, 0LL);
  }
  return v10;
}
