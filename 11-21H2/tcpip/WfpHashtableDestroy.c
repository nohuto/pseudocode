/*
 * XREFs of WfpHashtableDestroy @ 0x1C016ED60
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C007DBB0 (WfpAlepEndpointCleanup.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00BA708 (IPsecInitS2STunnelInterfaceTable.c)
 *     AleInitMasterHashTable @ 0x1C00BA86C (AleInitMasterHashTable.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00BAF84 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C00BB090 (WfpAleInitializeRemoteEndpointPartition.c)
 *     AleShutdownMasterHashTable @ 0x1C0153ED8 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C015AC4C (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C015B334 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpDestroyAppSidTable @ 0x1C015E254 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C015E374 (WfpDestroyFilePathTable.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C015F100 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C015F88C (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerUninit @ 0x1C015FC10 (WfpVpnAppTriggerUninit.c)
 *     IPsecInitMasterHashTable @ 0x1C024B4C0 (IPsecInitMasterHashTable.c)
 *     IPSecUnInitAllModules @ 0x1C02509D0 (IPSecUnInitAllModules.c)
 *     IPSecShutDownTunnelModule @ 0x1C025DC0C (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x1C025EFD8 (IPsecFwdStateShutdown.c)
 *     IdpStateShutdown @ 0x1C0268B04 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C026953C (IdpQosShutdown.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpHashtableIteratorGetNext @ 0x1C016EE90 (WfpHashtableIteratorGetNext.c)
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
  while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTablea, &Entry) )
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
