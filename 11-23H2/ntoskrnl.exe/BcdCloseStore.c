/*
 * XREFs of BcdCloseStore
 * Callers:
 *     BapdpProcessBCDCache
 *     BiLoadSystemStore
 *     PoInitHiberServices
 *     PopAllocateHiberContext
 *     PopBcdClose
 *     PopFreeHiberContext
 *     SepSecureBootCorrectBcd
 *     WheaPersistBadPageToBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiCloseStore
 *     BiIsOfflineHandle
 *     BiIsSynchFirmwareEntries
 *     BiIsSystemStore
 *     BiIsWinPEBoot
 *     BiLogMessage
 *     BiReleaseBcdSyncMutant
 */

NTSTATUS BcdCloseStore(HANDLE BcdStoreHandle)
{
  char IsOfflineHandle; // si
  NTSTATUS v3; // eax
  unsigned int v4; // ebx
  NTSTATUS v5; // ebx
  NTSTATUS v7; // r8d

  IsOfflineHandle = BiIsOfflineHandle((char)BcdStoreHandle);
  v3 = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( v3 < 0 )
  {
    BiLogMessage(4LL, (__int64)L"BcdCloseStore: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v3);
    return v7;
  }
  else
  {
    if ( BiIsSystemStore((__int64)BcdStoreHandle) )
    {
      v4 = BiIsSynchFirmwareEntries((char)BcdStoreHandle) ? 4 : 0;
      if ( BiIsWinPEBoot() )
      {
        v4 |= 2u;
      }
      BiLogMessage(2LL, (__int64)L"Closing store. Flags: 0x%x", v4);
    }
    else
    {
      LOBYTE(v4) = 2;
      BiLogMessage(2LL, (__int64)L"Closing store. Flags: 0x%x", 2LL);
    }
    v5 = BiCloseStore((__int64)BcdStoreHandle, v4);
    BiReleaseBcdSyncMutant(IsOfflineHandle);
    return v5;
  }
}
