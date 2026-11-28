/*
 * XREFs of WfpVpnAppTriggerUninit @ 0x1C016EB78
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x1C0163C2C (WfpAleUninitialize.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableIteratorGetNext @ 0x1C00CE75C (WfpHashtableIteratorGetNext.c)
 *     WfpFreeAppSidEntry @ 0x1C016D388 (WfpFreeAppSidEntry.c)
 *     WfpFreeFilePathEntry @ 0x1C016D3C4 (WfpFreeFilePathEntry.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x1C016D400 (WfpFreeSecurityDescriptorEntry.c)
 *     WfpNrptSDFree @ 0x1C016DC8C (WfpNrptSDFree.c)
 *     WfpVpnCalloutUninit @ 0x1C016F194 (WfpVpnCalloutUninit.c)
 *     WfpVpnUninitNrptTriggers @ 0x1C01702AC (WfpVpnUninitNrptTriggers.c)
 *     WfpHashtableDestroy @ 0x1C017D23C (WfpHashtableDestroy.c)
 */

void WfpVpnAppTriggerUninit()
{
  bool v0; // bl
  __int64 v1; // rdx
  __int64 v2; // r8
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+30h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v6; // [rsp+80h] [rbp+20h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+88h] [rbp+28h] BYREF

  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  memset(Enumerator, 0, sizeof(Enumerator));
  Entry = 0LL;
  v0 = 0;
  if ( vpnAppTriggerModuleStarted )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v6);
    byte_1C02276E4 = 1;
    _InterlockedDecrement(&dword_1C0224CF0);
    if ( byte_1C02276E5 )
      v0 = KeCancelTimer(&Timer) == 0;
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v6);
    if ( v0 )
      KeFlushQueuedDpcs();
    if ( nrptTriggerContext )
    {
      LOBYTE(v1) = 1;
      WfpVpnUninitNrptTriggers(0LL, v1, v2);
    }
    WfpVpnCalloutUninit();
    if ( nrptEventSecurity )
    {
      WfpNrptSDFree((void **)nrptEventSecurity);
      nrptEventSecurity = 0LL;
    }
    if ( _InterlockedDecrement(&workItemRef) != 1 )
      KeWaitForSingleObject(&shutDownEvent, Executive, 0, 0, 0LL);
    NetioShutdownWorkQueue(&appTriggerWorkQueue);
    if ( bfeChangeHandle )
      FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
    if ( bfeSessionHandle )
    {
      FwpmEngineClose0(bfeSessionHandle);
      bfeSessionHandle = 0LL;
    }
    NdisFreeRWLock(vpnTriggerLock);
    vpnTriggerLock = 0LL;
    WfpAcquireFastWriteLock(&filePathTableLock, &v6);
    v3 = filePathTable;
    if ( filePathTable )
    {
      RtlInitEnumerationHashTable(filePathTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      Enumerator[0] = v3;
      while ( WfpHashtableIteratorGetNext((__int64)Enumerator, &Entry) )
      {
        RtlRemoveEntryHashTable(filePathTable, Entry, 0LL);
        WfpFreeFilePathEntry((void **)&Entry->Linkage.Flink);
      }
      RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      WfpHashtableDestroy(filePathTable);
      filePathTable = 0LL;
      numFilePathTableEntries = 0;
    }
    WfpReleaseFastWriteLock(&filePathTableLock, &v6);
    NdisFreeRWLock(filePathTableLock);
    filePathTableLock = 0LL;
    WfpAcquireFastWriteLock(&appSidTableLock, &v6);
    v4 = appSidTable;
    if ( appSidTable )
    {
      RtlInitEnumerationHashTable(appSidTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      Enumerator[0] = v4;
      while ( WfpHashtableIteratorGetNext((__int64)Enumerator, &Entry) )
      {
        RtlRemoveEntryHashTable(appSidTable, Entry, 0LL);
        WfpFreeAppSidEntry((void **)&Entry->Linkage.Flink);
      }
      RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      WfpHashtableDestroy(appSidTable);
      appSidTable = 0LL;
      numAppSidTableEntries = 0;
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &v6);
    NdisFreeRWLock(appSidTableLock);
    appSidTableLock = 0LL;
    WfpAcquireFastWriteLock(&Lock, &v6);
    WfpFreeSecurityDescriptorEntry((void **)qword_1C0227758);
    qword_1C0227758 = 0LL;
    WfpReleaseFastWriteLock(&Lock, &v6);
    NdisFreeRWLock(Lock);
    Lock = 0LL;
    vpnAppTriggerModuleStarted = 0;
  }
}
