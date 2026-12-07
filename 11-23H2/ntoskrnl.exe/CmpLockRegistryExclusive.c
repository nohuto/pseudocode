/*
 * XREFs of CmpLockRegistryExclusive
 * Callers:
 *     CmCompleteRegistryInitialization
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmEnumerateKey
 *     CmEtwRunDown
 *     CmFreezeRegistry
 *     CmGetSystemDriverList
 *     CmInitSystem1
 *     CmKeyBodyReplicateToVirtual
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupTransactionState
 *     CmpCloneHwProfile
 *     CmpCommitLightWeightTransaction
 *     CmpDelayFreeRMWorker
 *     CmpDoParseKey
 *     CmpEnumerateLayeredKey
 *     CmpFinishSystemHivesLoad
 *     CmpLoadHiveThread
 *     CmpLoadHiveVolatile
 *     CmpLockRegistryFreezeAware
 *     CmpMarkCurrentProfileDirty
 *     CmpMountPreloadedHives
 *     CmpRefreshHive
 *     CmpSaveBootControlSet
 *     CmpSetKeySecurity
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 *     CmThawRegistry
 *     NtCompactKeys
 *     NtCompressKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 * Callees:
 *     CmpRecordRegistryLockAcquire
 *     ExAcquireResourceExclusiveLite
 *     PsBoostThreadIo
 */

BOOLEAN CmpLockRegistryExclusive()
{
  struct _KTHREAD *CurrentThread; // rax

  PsBoostThreadIo((__int64)KeGetCurrentThread(), 0LL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  CmpRecordRegistryLockAcquire();
  return ExAcquireResourceExclusiveLite(&CmpRegistryLock, 1u);
}
