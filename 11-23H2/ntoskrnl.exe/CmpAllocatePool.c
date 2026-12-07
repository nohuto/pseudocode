/*
 * XREFs of CmpAllocatePool
 * Callers:
 *     CmAllocateExtraParameter
 *     CmLoadAppKey
 *     CmLoadKey
 *     CmpAddToHiveFileList
 *     CmpBuildAdminInformation
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpConstructNameFromKeyNodes
 *     CmpCopySyncTree
 *     CmpCreateGlobalKeyLockEntry
 *     CmpCreateRegistryProcessToken
 *     CmpCreateSiloKeyLockEntry
 *     CmpDoAccessCheckOnSubtree
 *     CmpDoFileWrite
 *     CmpDoParseKey
 *     CmpDoReadTxRBigLogRecord
 *     CmpFinishSystemHivesLoad
 *     CmpGetNameControlBlock
 *     CmpGetValueForAudit
 *     CmpKeyEnumStackCreateResumeContext
 *     CmpKeyEnumStackStart
 *     CmpLightWeightCreateModificationData
 *     CmpLightWeightCreateSetValueData
 *     CmpLightWeightPrepareDeleteKeyUoW
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpLoadHiveVolatile
 *     CmpLockKeyBodyIntoMemory
 *     CmpLogTransactionAbortedWithChildName
 *     CmpMarkIndexDirty
 *     CmpMergeKeyValues
 *     CmpParseKey
 *     CmpPromoteKey
 *     CmpReadBuildVersion
 *     CmpRecordShutdownStopTime
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmpReserveRollbackPacketSpace
 *     CmpSaveBootControlSet
 *     CmpSetSecurityDescriptorInfo
 *     CmpSnapshotKcbStackSecurity
 *     CmpSortedValueEnumStackEntryStart
 *     CmpSortedValueEnumStackStartFromKeyNodeStack
 *     CmpStartKcbStack
 *     CmpStartKeyNodeStack
 *     CmpSubtreeEnumeratorStart
 *     CmQueryValueKey
 *     CmReplaceKey
 *     HvpPerformLogFileRecovery
 *     HvpRecoverDataReadRoutine
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall CmpAllocatePool(POOL_FLAGS a1, SIZE_T a2, ULONG a3)
{
  return ExAllocatePool2(a1, a2, a3);
}
