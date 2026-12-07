/*
 * XREFs of WfpHashtableGetNext
 * Callers:
 *     IdpQosLookupFlow
 *     IPsecGetFwdStateEntry
 *     IPSecLookupInHashTable
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpHashtableGetNext(
        _RTL_DYNAMIC_HASH_TABLE *a1,
        _RTL_DYNAMIC_HASH_TABLE_CONTEXT *a2)
{
  return RtlGetNextEntryHashTable(a1, a2);
}
