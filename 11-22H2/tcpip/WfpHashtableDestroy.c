/*
 * XREFs of WfpHashtableDestroy @ 0x1C017C57C
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C007CDB0 (WfpAlepEndpointCleanup.c)
 *     AleInitMasterHashTable @ 0x1C00C2B6C (AleInitMasterHashTable.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00C2BD0 (IPsecInitS2STunnelInterfaceTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00C2FD8 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C00C311C (WfpAleInitializeRemoteEndpointPartition.c)
 *     AleShutdownMasterHashTable @ 0x1C0162F20 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0169258 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C0169940 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpDestroyAppSidTable @ 0x1C016C4D0 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C016C5F4 (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016D3F0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C016DB80 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016DF08 (WfpVpnAppTriggerUninit.c)
 *     IPsecShutdown2STunnelInterfaceTable @ 0x1C01A9AF0 (IPsecShutdown2STunnelInterfaceTable.c)
 *     IPsecInitMasterHashTable @ 0x1C0255AFC (IPsecInitMasterHashTable.c)
 *     IPSecUnInitAllModules @ 0x1C025B040 (IPSecUnInitAllModules.c)
 *     IPsecFwdStateShutdown @ 0x1C026915C (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0272B04 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0273534 (IdpQosShutdown.c)
 * Callees:
 *     WfpHashtableIteratorGetNext @ 0x1C00CDE2C (WfpHashtableIteratorGetNext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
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
  while ( WfpHashtableIteratorGetNext((__int64)&HashTablea, &Entry) )
  {
    RtlRemoveEntryHashTable(HashTable, Entry, 0LL);
    if ( a2 )
      a2(&Entry);
  }
  RtlEndEnumerationHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)HashTablea,
    (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)((char *)&HashTablea + 8));
  RtlDeleteHashTable(HashTable);
}
