/*
 * XREFs of WfpHashtableDestroy @ 0x1C017D23C
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C007D750 (WfpAlepEndpointCleanup.c)
 *     AleInitMasterHashTable @ 0x1C00C349C (AleInitMasterHashTable.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00C3500 (IPsecInitS2STunnelInterfaceTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00C3908 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C00C3A4C (WfpAleInitializeRemoteEndpointPartition.c)
 *     AleShutdownMasterHashTable @ 0x1C0163B90 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0169EC8 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C016A5B0 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpDestroyAppSidTable @ 0x1C016D140 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C016D264 (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C016E060 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C016E7F0 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016EB78 (WfpVpnAppTriggerUninit.c)
 *     IPsecShutdown2STunnelInterfaceTable @ 0x1C01AA9A0 (IPsecShutdown2STunnelInterfaceTable.c)
 *     IPsecInitMasterHashTable @ 0x1C0256AFC (IPsecInitMasterHashTable.c)
 *     IPSecUnInitAllModules @ 0x1C025C040 (IPSecUnInitAllModules.c)
 *     IPsecFwdStateShutdown @ 0x1C026A1AC (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0273B04 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C0274534 (IdpQosShutdown.c)
 * Callees:
 *     WfpHashtableIteratorGetNext @ 0x1C00CE75C (WfpHashtableIteratorGetNext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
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
