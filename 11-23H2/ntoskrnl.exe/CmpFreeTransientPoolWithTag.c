/*
 * XREFs of CmpFreeTransientPoolWithTag
 * Callers:
 *     CmAddLogForAction
 *     CmCallbackReleaseKeyObjectIDEx
 *     CmDeleteValueKey
 *     CmEtwRunDown
 *     CmLoadDifferencingKey
 *     CmpCleanupLightWeightUoWData
 *     CmpConstructAndCacheName
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDoAccessCheckOnSubtree
 *     CmpDoParseKey
 *     CmpDumpKeyBodyList
 *     CmpEtwDumpKcb
 *     CmpFreeExtraParameter
 *     CmpFreeKeyControlBlock
 *     CmpFreeSiloKeyLockEntry
 *     CmpGlobalUnlockKeyForWrite
 *     CmpLightWeightCleanupModifyKeyDataUoW
 *     CmpLightWeightCleanupSetValueKeyUoW
 *     CmpLightWeightCommitDeleteValueKeyUoW
 *     CmpLightWeightCommitSetValueKeyUoW
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpLinkHiveToMaster
 *     CmpLoadHiveVolatile
 *     CmpLogTransactionAbortedWithChildName
 *     CmpReportAuditVirtualizationEvent
 *     CmpSetSecurityDescriptorInfo
 *     CmpTraceHiveSaveStart
 *     CmpTraceSecurityChanging
 *     CmQueryKey
 *     CmRealKCBToVirtualPath
 *     CmSetValueKey
 *     CmVirtualKCBToRealPath
 *     SleepstudyHelper_GetPdoFriendlyName
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperDestroyBlockerBuilder
 *     SleepstudyHelperDestroyLibrary
 *     SshpAlpcMessageCallback
 *     SshpDereferenceBlocker
 *     SshpFlushBlockerDataCache
 *     SshpFreeDataEntry
 *     SshpGenerateDeviceFriendlyName
 *     SshpGenerateDeviceVerboseDescription
 *     SshpSendSessionData
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall CmpFreeTransientPoolWithTag(void *a1, ULONG a2)
{
  ExFreePoolWithTag(a1, a2);
}
