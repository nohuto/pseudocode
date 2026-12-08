/*
 * XREFs of WfpHashtableDestroy
 * Callers:
 *     AleInitMasterHashTable
 *     AleShutdownMasterHashTable
 *     IdpQosShutdown
 *     IdpStateShutdown
 *     IPsecFwdStateShutdown
 *     IPsecInitMasterHashTable
 *     IPsecInitS2STunnelInterfaceTable
 *     IPsecShutdown2STunnelInterfaceTable
 *     IPSecUnInitAllModules
 *     WfpAleInitializeEndpointHandleTable
 *     WfpAleInitializeRemoteEndpointPartition
 *     WfpAlepEndpointCleanup
 *     WfpAleUninitializeEndpointHandleTable
 *     WfpAleUninitializeRemoteEndpointPartition
 *     WfpDestroyAppSidTable
 *     WfpDestroyFilePathTable
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSids
 *     WfpVpnAppTriggerUninit
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WfpHashtableIteratorGetNext
 */

void __fastcall WfpHashtableDestroy(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        void (__fastcall *a2)(PRTL_DYNAMIC_HASH_TABLE_ENTRY *))
{
  __int128 HashTablea; // [rsp+20h] [rbp-30h] BYREF
  __int128 Enumerator_8; // [rsp+30h] [rbp-20h]
  __int128 Enumerator_24; // [rsp+40h] [rbp-10h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+60h] [rbp+10h] BYREF

  Entry = 0LL;
  HashTablea = 0LL;
  Enumerator_8 = 0LL;
  Enumerator_24 = 0LL;
  RtlInitEnumerationHashTable(HashTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTablea + 8));
  *(_QWORD *)&HashTablea = HashTable;
  while ( WfpHashtableIteratorGetNext((_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)&HashTablea, &Entry) )
  {
    RtlRemoveEntryHashTable(HashTable, Entry, 0LL);
    if ( a2 )
    {
      a2(&Entry);
    }
  }
  RtlEndEnumerationHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)HashTablea,
    (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTablea + 8));
  RtlDeleteHashTable(HashTable);
}
