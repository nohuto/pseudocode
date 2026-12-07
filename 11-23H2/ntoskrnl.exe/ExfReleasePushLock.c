/*
 * XREFs of ExfReleasePushLock
 * Callers:
 *     CmLockKeyForWrite
 *     CmpCallCallBacksEx
 *     CmpCreateHive
 *     CmpDeleteHive
 *     CmpDeleteKeyObject
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDoParseKey
 *     CmpDumpKeyToBuffer
 *     CmpFinishSystemHivesLoad
 *     CmpGetLastHive
 *     CmpGetNameControlBlock
 *     CmpGetNextActiveHive
 *     CmpGetNextHive
 *     CmpLoadHiveVolatile
 *     CmpLockRegistryFreezeAware
 *     CmpNotifyMachineHiveLoaded
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpStartSiloKeyLockTracker
 *     CmpStopSiloKeyLockTracker
 *     CmpUnlockAppHiveLoadList
 *     CmpUnlockCallbackList
 *     CmpUnlockContextList
 *     CmpUnlockDeletedHashEntryByKcb
 *     CmpUnlockGlobalKeyLockTracker
 *     CmpUnlockHashEntry
 *     CmpUnlockHashEntryByIndex
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockHiveList
 *     CmpUnlockKcb
 *     CmpUnlockNameHashEntry
 *     CmpWalkOneLevel
 *     CmRegisterMachineHiveLoadedNotification
 *     CmThawRegistry
 *     CmUnlockHiveSecurity
 *     CmUnregisterMachineHiveLoadedNotification
 *     DifExfReleasePushLockWrapper
 *     ExCovReadjustUnloadedModuleEntry
 *     ExpCovCreateUnloadedModuleEntry
 *     ExpCovQueryInformation
 *     ExpCovResetInformation
 *     ExpWorkerInitialization
 *     ExReleasePushLockEx
 *     PdcTaskClientRequest
 *     UNLOCK_HIVE_LOAD
 *     VrpDereferenceDiffHiveEntry
 *     VrpFindDiffHiveEntryForMountPoint
 *     VrpFindOrCreateDiffHiveEntryForMountPoint
 * Callees:
 *     ExfReleasePushLockExclusive
 *     ExfReleasePushLockShared
 */

void __fastcall ExfReleasePushLock(_QWORD *a1)
{
  _m_prefetchw(a1);
  if ( (*a1 & 2) != 0 || *a1 >= 0x10uLL )
  {
    ExfReleasePushLockShared(a1);
  }
  else
  {
    ExfReleasePushLockExclusive(a1);
  }
}
