/*
 * XREFs of PiGetProviderList
 * Callers:
 *     IopCheckIfMergeRequired
 *     IopSortRelationListForRemove
 *     PipCheckForUnsatisfiedDependencies
 *     PipNotifyDeviceDependencyList
 *     PipProcessRebuildPowerRelationsQueue
 *     PiQueryPowerDependencyRelations
 *     PnpGetDeviceDependencyList
 * Callees:
 *     <none>
 */

__int64 *__fastcall PiGetProviderList(__int64 a1)
{
  __int64 v1; // rax

  if ( a1 && (v1 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 80LL)) != 0 )
  {
    return (__int64 *)(v1 + 16);
  }
  else
  {
    return &PiDependencyNodeEmptyList;
  }
}
