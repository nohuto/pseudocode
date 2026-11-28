/*
 * XREFs of IPSecRemoveInboundSaFromLarvalIndex @ 0x1C02677EC
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C025C5B0 (IPSecAddOutboundSa.c)
 *     IPSecDeleteInboundSa @ 0x1C025D064 (IPSecDeleteInboundSa.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00555DC (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C017D398 (WfpHashtableRemove.c)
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
