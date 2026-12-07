/*
 * XREFs of IPSecDeleteFromHashTable
 * Callers:
 *     IPSecDeleteNsConnEntry
 *     IPSecRemoveInboundSaFromTrafficIndex
 * Callees:
 *     WfpHashtableRemove
 *     WfpRestructureHashtable
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
