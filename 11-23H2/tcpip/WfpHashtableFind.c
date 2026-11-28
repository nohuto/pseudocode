/*
 * XREFs of WfpHashtableFind @ 0x1C017D2F4
 * Callers:
 *     IPSecLookupInHashTable @ 0x1C0266E00 (IPSecLookupInHashTable.c)
 *     IPsecGetFwdStateEntry @ 0x1C026A234 (IPsecGetFwdStateEntry.c)
 *     IdpQosLookupFlow @ 0x1C0274378 (IdpQosLookupFlow.c)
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
    v4 = a2;
  return RtlLookupEntryHashTable(a1, v4, a3);
}
