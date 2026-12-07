/*
 * XREFs of CmpAttachToRegistryProcess
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmCallbackGetKeyObjectIDEx
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmEnumerateValueKey
 *     CmEtwRunDown
 *     CmGetSystemDriverList
 *     CmInitSystem1
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmLoadAppKey
 *     CmLoadKey
 *     CmpCleanUpKCBCacheTable
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupTransactionState
 *     CmpCreateChild
 *     CmpCreateHive
 *     CmpDelayCloseWorker
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpDoQueryKeyName
 *     CmpDoWritethroughReparse
 *     CmpEtwDumpKcb
 *     CmpFlushBackupHive
 *     CmpForceFlushWorker
 *     CmpFreeAllMemory
 *     CmpGetSymbolicLinkTarget
 *     CmpHandlePageFileOpenNotification
 *     CmpInitHiveFromFile
 *     CmpLateUnloadHiveWorker
 *     CmpLinkHiveToMaster
 *     CmpLoadKeyCommon
 *     CmpPerformUnloadKey
 *     CmpPublishEventForPcaResolver
 *     CmpRmUnDoPhase
 *     CmpSaveBootControlSet
 *     CmpSearchKeyControlBlockTreeEx
 *     CmpSetKeySecurity
 *     CmpTransMgrCommit
 *     CmpTransMgrPrepare
 *     CmpVEExecuteCreateLogic
 *     CmpVEExecuteOpenLogic
 *     CmpWalkOneLevel
 *     CmQueryKey
 *     CmQueryValueKey
 *     CmReconcileAndValidateAllHives
 *     CmReplaceKey
 *     CmRmFinalizeRecovery
 *     CmSaveKeyToBuffer
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 *     NtCommitRegistryTransaction
 *     NtCompressKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtFreezeRegistry
 *     NtQueryMultipleValueKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 *     NtRenameKey
 *     NtRestoreKey
 *     NtRollbackRegistryTransaction
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtThawRegistry
 * Callees:
 *     KiStackAttachProcess
 */

int __fastcall CmpAttachToRegistryProcess(__int64 a1)
{
  _KPROCESS *Process; // rcx

  Process = (_KPROCESS *)*((_QWORD *)&CmpRegistryProcess + 1);
  if ( !*((_QWORD *)&CmpRegistryProcess + 1) )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
  }
  return KiStackAttachProcess(Process, 0, a1);
}
