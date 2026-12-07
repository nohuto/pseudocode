/*
 * XREFs of IppCreateAndInitializeNeighbor
 * Callers:
 *     IppDispatchSendPacketHelper
 *     IppFindNextHopForOnLinkDest
 *     IppFindOrCreateNeighborAtDpc
 *     IppFindOrCreateNeighborUnderLock
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppValidateSetAllRouteParameters
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pSendNeighborSolicitation
 * Callees:
 *     IppCreateNeighbor
 *     IppFlushNeighborSet
 *     IppInitializeNeighbor
 */

__int64 __fastcall IppCreateAndInitializeNeighbor(__int64 a1, __int64 a2, const void *a3, int a4)
{
  char *Neighbor; // rax
  __int64 v9; // rsi

  if ( a4 == 3 && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 2) == 0 )
  {
    return 0LL;
  }
  Neighbor = IppCreateNeighbor(a1);
  v9 = (__int64)Neighbor;
  if ( Neighbor )
  {
    v9 = IppInitializeNeighbor((__int64)Neighbor, a2, a3, a4);
  }
  if ( (*(_DWORD *)(a1 + 360) & 1) != 0
    && *(_DWORD *)(*(_QWORD *)(a1 + 344) + 56LL) > *(_DWORD *)(*(_QWORD *)(a1 + 344) + 60LL) )
  {
    IppFlushNeighborSet(a1, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4, 0);
  }
  return v9;
}
