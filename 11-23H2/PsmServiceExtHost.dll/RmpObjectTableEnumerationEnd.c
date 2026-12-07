/*
 * XREFs of ?RmpObjectTableEnumerationEnd@@YAXPEAU_RM_OBJECT_TABLE_ENUMERATION_CONTEXT@@@Z
 * Callers:
 *     ?RmpPartitionRevokeAllSets@@YAXPEAU_RM_PARTITION@@@Z
 * Callees:
 *     <none>
 */

void __fastcall RmpObjectTableEnumerationEnd(_RTL_SRWLOCK **a1)
{
  RtlReleaseSRWLockShared(*a1 + 2);
}
