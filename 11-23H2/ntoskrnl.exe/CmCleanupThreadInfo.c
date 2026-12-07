/*
 * XREFs of CmCleanupThreadInfo
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmCallbackGetKeyObjectIDEx
 *     CmEtwRunDown
 *     CmGetRootKeyObjectForSilo
 *     CmInitServerSiloState
 *     CmInitSiloNamespace
 *     CmKtmNotification
 *     CmLoadDifferencingKey
 *     CmNotifyRunDown
 *     CmOpenKeyForBugCheckRecovery
 *     CmpCloneHwProfile
 *     CmpCloseKeyObject
 *     CmpCloseLightWeightTransaction
 *     CmpDelayCloseWorker
 *     CmpDelayFreeRMWorker
 *     CmpDeleteKeyObject
 *     CmpEnumerateCallback
 *     CmpFinishSystemHivesLoad
 *     CmpForceFlushWorker
 *     CmpFreeSiloContextCallback
 *     CmpFreezeThawWorker
 *     CmpLateUnloadHiveWorker
 *     CmpLazyCommitWorker
 *     CmpLoadHiveThread
 *     CmpParseKey
 *     CmpRegisterCallbackInternal
 *     CmpRollbackLightWeightTransaction
 *     CmpSecurityMethod
 *     CmReconcileAndValidateAllHives
 *     CmSaveKeyToBuffer
 *     CmSetCallbackObjectContext
 *     CmShutdownSystem
 *     CmUnRegisterCallback
 *     ExpWatchProductTypeWork
 *     NtCommitRegistryTransaction
 *     NtCompactKeys
 *     NtCompressKey
 *     NtCreateKey
 *     NtCreateKeyTransacted
 *     NtCreateRegistryTransaction
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtFreezeRegistry
 *     NtInitializeRegistry
 *     NtLockRegistryKey
 *     NtNotifyChangeMultipleKeys
 *     NtOpenKey
 *     NtOpenKeyEx
 *     NtOpenKeyTransactedEx
 *     NtOpenRegistryTransaction
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 *     NtQueryValueKey
 *     NtRenameKey
 *     NtReplaceKey
 *     NtRestoreKey
 *     NtRollbackRegistryTransaction
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSetInformationKey
 *     NtSetValueKey
 *     NtThawRegistry
 *     NtUnloadKey
 *     NtUnloadKey2
 *     NtUnloadKeyEx
 *     PspDeleteExternalServerSiloState
 * Callees:
 *     <none>
 */

__int64 __fastcall CmCleanupThreadInfo(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *(_QWORD *)&KeGetCurrentThread()[1].ResourceIndex = *a1;
  return result;
}
