/*
 * XREFs of PipIsDeviceInDeviceObjectList
 * Callers:
 *     IopAddRelationToList
 *     IopCheckIfMergeRequired
 *     IopIsDescendantNode
 *     IopSetRelationsTag
 *     IopSortRelationListForRemove
 *     PipVisitDeviceObjectListEntry
 *     PnpProcessRelation
 * Callees:
 *     PipDeviceObjectListIndexOf
 */

bool __fastcall PipIsDeviceInDeviceObjectList(int *a1, __int64 a2, _QWORD *a3)
{
  return (unsigned int)PipDeviceObjectListIndexOf((__int64)a1, a2, *a1, a3) != -1;
}
