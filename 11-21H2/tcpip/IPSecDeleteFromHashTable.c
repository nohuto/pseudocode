/*
 * XREFs of IPSecDeleteFromHashTable @ 0x1C025B6D0
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C019A890 (IPSecDeleteNsConnEntry.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C019B7D0 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C008B8F0 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C016EEC8 (WfpHashtableRemove.c)
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
