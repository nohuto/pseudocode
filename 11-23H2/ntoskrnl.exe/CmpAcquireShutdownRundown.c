/*
 * XREFs of CmpAcquireShutdownRundown
 * Callers:
 *     CmCreateKey
 *     CmFreezeRegistry
 *     CmGetSystemDriverList
 *     CmOpenKey
 *     CmOpenKeyForBugCheckRecovery
 *     CmpAssignKeySecurity
 *     CmpCloseLightWeightTransaction
 *     CmpConstructNameWithStatus
 *     CmpCreateHive
 *     CmpDoLocalizeNextHive
 *     CmpForceFlushWorker
 *     CmpHandlePageFileOpenNotification
 *     CmpLoadHiveThread
 *     CmpQueryKeySecurity
 *     CmpReorganizeHive
 *     CmpSaveBootControlSet
 *     CmpSetKeySecurity
 *     CmReconcileAndValidateAllHives
 *     CmThawRegistry
 *     NtCommitRegistryTransaction
 *     NtCompactKeys
 *     NtCompressKey
 *     NtCreateKeyTransacted
 *     NtCreateRegistryTransaction
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtLockRegistryKey
 *     NtNotifyChangeMultipleKeys
 *     NtOpenKeyTransactedEx
 *     NtOpenRegistryTransaction
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 *     NtQueryValueKey
 *     NtRenameKey
 *     NtRestoreKey
 *     NtRollbackRegistryTransaction
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     ExAcquireRundownProtection_0
 *     KeLeaveCriticalRegion
 */

BOOLEAN CmpAcquireShutdownRundown()
{
  struct _KTHREAD *CurrentThread; // rax
  BOOLEAN result; // al

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  result = ExAcquireRundownProtection_0(&CmpShutdownRundown);
  if ( !result )
  {
    KeLeaveCriticalRegion();
    return 0;
  }
  return result;
}
