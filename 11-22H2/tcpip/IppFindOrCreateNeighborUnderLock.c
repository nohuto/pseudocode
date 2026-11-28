/*
 * XREFs of IppFindOrCreateNeighborUnderLock @ 0x1C0180A14
 * Callers:
 *     IppFindOrCreateNeighbor @ 0x1C0180974 (IppFindOrCreateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C01817D8 (IppSetAllNeighborParametersHelper.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C018E50C (IppCreateSubInterfaceSplitList.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01B40C4 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0016DB4 (IppCreateAndInitializeNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00187BC (IppFindNeighborUnderNSLock.c)
 */

_LIST_ENTRY **__fastcall IppFindOrCreateNeighborUnderLock(__int64 a1, _LIST_ENTRY *a2, const void *a3, unsigned int a4)
{
  _LIST_ENTRY **result; // rax
  unsigned int v9; // r9d

  result = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !result )
  {
    v9 = 1;
    if ( a4 != 2 )
      v9 = a4;
    return (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(a1, (__int64)a2, (__int64)a3, v9);
  }
  return result;
}
