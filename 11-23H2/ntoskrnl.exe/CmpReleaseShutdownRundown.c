/*
 * XREFs of CmpReleaseShutdownRundown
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
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 */

void CmpReleaseShutdownRundown()
{
  ExReleaseRundownProtection_0(&CmpShutdownRundown);
  KeLeaveCriticalRegion();
}
