/*
 * XREFs of IPSecRemoveInboundSaFromLarvalIndex
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecDeleteInboundSa
 * Callees:
 *     WfpHashtableRemove
 *     WfpRestructureHashtable
 */

char __fastcall IPSecRemoveInboundSaFromLarvalIndex(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 112);
  if ( (v1 & 8) != 0 )
  {
    WfpHashtableRemove(&gIPsecMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 64));
    LOBYTE(v1) = WfpRestructureHashtable(&gIPsecMasterHashTable);
    *(_DWORD *)(a1 + 112) &= ~8u;
  }
  return v1;
}
