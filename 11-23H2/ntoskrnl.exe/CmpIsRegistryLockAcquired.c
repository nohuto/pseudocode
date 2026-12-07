/*
 * XREFs of CmpIsRegistryLockAcquired
 * Callers:
 *     CmLoadDifferencingKey
 *     CmpDeleteKeyObject
 *     CmpDoQueryKeyName
 *     CmPostCallbackNotificationEx
 *     CmpParseKey
 *     CmpSecurityMethod
 *     CmUnloadKey
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryValueKey
 *     NtRenameKey
 *     NtReplaceKey
 *     NtRestoreKey
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     CmpThreadInfoLogStack
 *     ExIsResourceAcquiredSharedLite
 *     Feature_AccessRegistryLockAcquireCount__private_ReportDeviceUsage
 */

ULONG CmpIsRegistryLockAcquired()
{
  __int64 v0; // rcx

  Feature_AccessRegistryLockAcquireCount__private_ReportDeviceUsage();
  v0 = *(_QWORD *)&KeGetCurrentThread()[1].ResourceIndex;
  if ( v0 )
  {
    return *(_DWORD *)(v0 + 8);
  }
  CmpThreadInfoLogStack();
  return ExIsResourceAcquiredSharedLite(&CmpRegistryLock);
}
