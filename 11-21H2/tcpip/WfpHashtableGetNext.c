/*
 * XREFs of WfpHashtableGetNext @ 0x1C016EE18
 * Callers:
 *     IPSecLookupInHashTable @ 0x1C025B7B0 (IPSecLookupInHashTable.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C025CEEC (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C025CFCC (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecLookupS2STunnelInterfaceTable @ 0x1C025D110 (IPSecLookupS2STunnelInterfaceTable.c)
 *     IPsecGetFwdStateEntry @ 0x1C025F060 (IPsecGetFwdStateEntry.c)
 *     IdpQosLookupFlow @ 0x1C0269380 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpHashtableGetNext(
        _RTL_DYNAMIC_HASH_TABLE *a1,
        _RTL_DYNAMIC_HASH_TABLE_CONTEXT *a2)
{
  return RtlGetNextEntryHashTable(a1, a2);
}
