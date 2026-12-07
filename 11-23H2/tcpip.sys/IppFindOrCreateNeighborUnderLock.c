/*
 * XREFs of IppFindOrCreateNeighborUnderLock
 * Callers:
 *     IppCreateSubInterfaceSplitList
 *     IppFindOrCreateNeighbor
 *     IppSetAllNeighborParametersHelper
 *     Ipv6pHandleRouterSolicitation
 * Callees:
 *     IppCreateAndInitializeNeighbor
 *     IppFindNeighborUnderNSLock
 */

_LIST_ENTRY **__fastcall IppFindOrCreateNeighborUnderLock(__int64 a1, _LIST_ENTRY *a2, const void *a3, unsigned int a4)
{
  _LIST_ENTRY **result; // rax
  __int64 v9; // r9

  result = IppFindNeighborUnderNSLock(a1, a2, a3);
  if ( !result )
  {
    v9 = 1LL;
    if ( a4 != 2 )
    {
      v9 = a4;
    }
    return (_LIST_ENTRY **)IppCreateAndInitializeNeighbor(a1, a2, a3, v9);
  }
  return result;
}
