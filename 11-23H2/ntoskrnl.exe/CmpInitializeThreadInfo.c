/*
 * XREFs of CmpInitializeThreadInfo
 * Callers:
 *     CmCallbackGetKeyObjectID
 *     CmCallbackGetKeyObjectIDEx
 *     CmEtwRunDown
 *     CmGetRootKeyObjectForSilo
 *     CmGetSystemDriverList
 *     CmInitializeThreadInfo
 *     CmInitServerSiloState
 *     CmInitSiloNamespace
 *     CmInitSystem1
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
 *     CmpDoQueryKeyName
 *     CmpEnumerateCallback
 *     CmpFinishSystemHivesLoad
 *     CmpForceFlushWorker
 *     CmpFreeSiloContextCallback
 *     CmpFreezeThawWorker
 *     CmpGetSystemControlValues
 *     CmpLateUnloadHiveWorker
 *     CmpLazyCommitWorker
 *     CmpLazyWriteWorker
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

_OWORD *__fastcall CmpInitializeThreadInfo(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdx
  _OWORD *result; // rax

  CurrentThread = KeGetCurrentThread();
  result = *(_OWORD **)&CurrentThread[1].ResourceIndex;
  if ( result )
  {
    *(_OWORD *)a1 = *result;
    *(_QWORD *)a1 = result;
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)&CurrentThread[1].ResourceIndex = a1;
  return result;
}
