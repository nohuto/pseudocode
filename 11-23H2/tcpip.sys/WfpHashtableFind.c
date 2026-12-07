/*
 * XREFs of WfpHashtableFind
 * Callers:
 *     IdpQosLookupFlow
 *     IPsecGetFwdStateEntry
 *     IPSecLookupInHashTable
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpHashtableFind(
        _RTL_DYNAMIC_HASH_TABLE *a1,
        ULONG_PTR a2,
        _RTL_DYNAMIC_HASH_TABLE_CONTEXT *a3)
{
  ULONG_PTR v4; // rdx

  v4 = -1LL;
  if ( a2 )
  {
    v4 = a2;
  }
  return RtlLookupEntryHashTable(a1, v4, a3);
}
