/*
 * XREFs of WfpHashtableGetNext @ 0x1C017C660
 * Callers:
 *     IPSecLookupInHashTable @ 0x1C0265DD0 (IPSecLookupInHashTable.c)
 *     IPsecGetFwdStateEntry @ 0x1C02691E4 (IPsecGetFwdStateEntry.c)
 *     IdpQosLookupFlow @ 0x1C0273378 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpHashtableGetNext(
        _RTL_DYNAMIC_HASH_TABLE *a1,
        _RTL_DYNAMIC_HASH_TABLE_CONTEXT *a2)
{
  return RtlGetNextEntryHashTable(a1, a2);
}
