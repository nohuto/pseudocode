/*
 * XREFs of BcdForciblyUnloadStore
 * Callers:
 *     BiCleanupLoadedStores
 *     PopAllocateHiberContext
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiExportStoreAlterationsToFirmware
 *     BiIsOfflineHandle
 *     BiIsSynchFirmwareEntries
 *     BiIsSystemStore
 *     BiLogMessage
 *     BiReleaseBcdSyncMutant
 *     BiUnloadHiveByHandle
 */

NTSTATUS BcdForciblyUnloadStore(HANDLE BcdStoreHandle)
{
  char IsOfflineHandle; // si
  NTSTATUS v3; // eax
  NTSTATUS v4; // r8d
  NTSTATUS v6; // ebx
  __int64 v7; // r8
  NTSTATUS v8; // eax

  IsOfflineHandle = BiIsOfflineHandle((char)BcdStoreHandle);
  v3 = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( v3 >= 0 )
  {
    v6 = 0;
    if ( BiIsSystemStore((__int64)BcdStoreHandle) && BiIsSynchFirmwareEntries((char)BcdStoreHandle) )
    {
      BiLogMessage(2LL, (__int64)L"Exporting forcible unload to firmware", v7);
      v6 = BiExportStoreAlterationsToFirmware(BcdStoreHandle);
    }
    v8 = BiUnloadHiveByHandle(BcdStoreHandle, 1);
    if ( v6 < 0 )
    {
      BiLogMessage(4LL, (__int64)L"Failed to export unload alterations to firmware. Status: %x", (unsigned int)v6);
    }
    else
    {
      v6 = v8;
    }
    BiReleaseBcdSyncMutant(IsOfflineHandle);
    return v6;
  }
  else
  {
    BiLogMessage(
      4LL,
      (__int64)L"BcdForciblyUnloadStore: Failed to acquire BCD sync mutant. Status: %x",
      (unsigned int)v3);
    return v4;
  }
}
