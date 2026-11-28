/*
 * XREFs of IPSecDeleteFromHashTable @ 0x1C0265CEC
 * Callers:
 *     IPSecDeleteNsConnEntry @ 0x1C01A7B20 (IPSecDeleteNsConnEntry.c)
 *     IPSecRemoveInboundSaFromTrafficIndex @ 0x1C01A8A70 (IPSecRemoveInboundSaFromTrafficIndex.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C0054E4C (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C017C6D8 (WfpHashtableRemove.c)
 */

char __fastcall IPSecDeleteFromHashTable(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  WfpHashtableRemove(&gIPsecMasterHashTable, a1);
  return WfpRestructureHashtable(&gIPsecMasterHashTable);
}
