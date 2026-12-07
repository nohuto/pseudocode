/*
 * XREFs of CmpUnlockRegistry
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmCallbackGetKeyObjectIDEx
 *     CmCompleteRegistryInitialization
 *     CmCreateKey
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmDeleteValueKey
 *     CmDumpKeyToFile
 *     CmEnumerateKey
 *     CmEnumerateValueKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmEtwRunDown
 *     CmFreezeRegistry
 *     CmGetSystemDriverList
 *     CmInitSystem1
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmLoadAppKey
 *     CmLoadDifferencingKey
 *     CmLockKeyForWrite
 *     CmNotifyRunDown
 *     CmOpenKey
 *     CmOpenKeyForBugCheckRecovery
 *     CmpAssignKeySecurity
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupParseContext
 *     CmpCleanupTransactionState
 *     CmpCloneHwProfile
 *     CmpCloseKeyObject
 *     CmpCommitLightWeightTransaction
 *     CmpCompleteUnloadKey
 *     CmpCreateHive
 *     CmpDelayCloseWorker
 *     CmpDelayFreeRMWorker
 *     CmpDeleteKeyObject
 *     CmpDoFlushNextHive
 *     CmpDoLocalizeNextHive
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpDoReOpenTransKey
 *     CmpDumpKeyToBuffer
 *     CmpEnumerateLayeredKey
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFinishSystemHivesLoad
 *     CmpFlushBackupHive
 *     CmpFlushHive
 *     CmpInitCmRM
 *     CmpLateUnloadHiveWorker
 *     CmpLinkHiveToMaster
 *     CmpLoadHiveThread
 *     CmpLoadHiveVolatile
 *     CmpLoadKeyCommon
 *     CmpLockRegistryFreezeAware
 *     CmpMarkCurrentProfileDirty
 *     CmpMountPreloadedHives
 *     CmpPerformUnloadKey
 *     CmpQueryKeySecurity
 *     CmpRecheckHiveVolumePolicy
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmpResolveHiveLoadConflict
 *     CmpSaveBootControlSet
 *     CmpSetKeySecurity
 *     CmpStartRMLogs
 *     CmpStartSiloRegistryNamespace
 *     CmpStopRMLog
 *     CmpStopSiloKeyLockTracker
 *     CmpTransMgrFreeVolatileData
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmpTrimHive
 *     CmpTryToRundownHive
 *     CmpWaitOnHiveWriteQueue
 *     CmQueryKey
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmReleaseLoadKeyContext
 *     CmRenameKey
 *     CmReplaceKey
 *     CmRestoreKey
 *     CmSaveKey
 *     CmSaveMergedKeys
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 *     CmThawRegistry
 *     ExpWatchProductTypeWork
 *     HvpFinishPrimaryWrite
 *     NtCompactKeys
 *     NtCompressKey
 *     NtDeleteKey
 *     NtFlushKey
 *     NtNotifyChangeMultipleKeys
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 * Callees:
 *     CmpRecordRegistryLockRelease
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PsBoostThreadIo
 */

__int64 CmpUnlockRegistry()
{
  __int64 v0; // rdx
  __int64 result; // rax

  if ( !CmpPuntBoot )
  {
    CmpRecordRegistryLockRelease();
    ExReleaseResourceLite(&CmpRegistryLock);
    KeLeaveCriticalRegion();
    LOBYTE(v0) = 1;
    return PsBoostThreadIo((__int64)KeGetCurrentThread(), v0);
  }
  return result;
}
