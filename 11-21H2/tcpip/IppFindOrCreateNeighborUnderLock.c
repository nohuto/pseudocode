/*
 * XREFs of IppFindOrCreateNeighborUnderLock @ 0x1C000350C
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0003F9C (IppHandleNeighborSolicitation.c)
 *     IppFindOrCreateNeighbor @ 0x1C0172FB4 (IppFindOrCreateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0173A7C (IppSetAllNeighborParametersHelper.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C01807E8 (IppCreateSubInterfaceSplitList.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7A40 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     IppCreateAndInitializeNeighbor @ 0x1C0002BA4 (IppCreateAndInitializeNeighbor.c)
 *     IppFindNeighborUnderNSLock @ 0x1C0003C5C (IppFindNeighborUnderNSLock.c)
 */

__int64 __fastcall IppFindOrCreateNeighborUnderLock(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned int v9; // r9d

  result = IppFindNeighborUnderNSLock();
  if ( !result )
  {
    v9 = 1;
    if ( a4 != 2 )
      v9 = a4;
    return IppCreateAndInitializeNeighbor(a1, a2, a3, v9);
  }
  return result;
}
