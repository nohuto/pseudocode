/*
 * XREFs of SeSinglePrivilegeCheck
 * Callers:
 *     CmLoadDifferencingKey
 *     CmpCreateKeyBody
 *     CmUnloadKey
 *     EtwpGetPmcOwnership
 *     EtwpSetMark
 *     EtwpUpdateSelectedGroupMasks
 *     EtwSetPerformanceTraceInformation
 *     ExCpuSetResourceManagerAccessCheck
 *     ExPoolQueryLimits
 *     ExPoolSetLimit
 *     ExpProfileCreate
 *     ExpQuerySystemInformation
 *     ExpRaiseHardError
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     ExpWnfCheckCrossScopeAccess
 *     IopAllocRealFileObject
 *     IopLoadDriverImage
 *     IopUnloadDriver
 *     MiAllocateAweInfo
 *     MiAllocateUserPhysicalPages
 *     MiAllocateVirtualMemory
 *     MiCreatePagingFile
 *     MiCreatePagingFileMap
 *     MiLockUnlockCommon
 *     MiMapViewOfSection
 *     MiOpenSpecialPurposeMemory
 *     MiReserveUserMemory
 *     MmCreateMirror
 *     MmIssueMemoryListCommand
 *     MmManagePartitionCharges
 *     MmManagePartitionCreateLargePages
 *     MmManagePartitionMoveMemory
 *     MmProcessWorkingSetControl
 *     MmQueryBadAddresses
 *     NtCompactKeys
 *     NtCompressKey
 *     NtCreateTokenEx
 *     NtCreateWnfStateName
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     NtDisableLastKnownGood
 *     NtDisplayString
 *     NtDrawText
 *     NtEnableLastKnownGood
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateSystemEnvironmentValuesEx
 *     NtFilterBootOption
 *     NtFlushInstallUILanguage
 *     NtFreezeRegistry
 *     NtGetNextProcess
 *     NtGetNextThread
 *     NtInitializeRegistry
 *     NtInitiatePowerAction
 *     NtMakePermanentObject
 *     NtManageHotPatch
 *     NtPlugPlayControl
 *     NtPowerInformation
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 *     NtQueryDriverEntryOrder
 *     NtQueryInformationToken
 *     NtQueryOpenSubKeysEx
 *     NtQuerySystemEnvironmentValue
 *     NtQuerySystemEnvironmentValueEx
 *     NtReplaceKey
 *     NtReplacePartitionUnit
 *     NtRestoreKey
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSerializeBoot
 *     NtSetBootEntryOrder
 *     NtSetBootOptions
 *     NtSetDebugFilterState
 *     NtSetDefaultHardErrorPort
 *     NtSetDriverEntryOrder
 *     NtSetInformationFile
 *     NtSetInformationJobObject
 *     NtSetInformationObject
 *     NtSetInformationProcess
 *     NtSetInformationSymbolicLink
 *     NtSetInformationThread
 *     NtSetInformationToken
 *     NtSetInformationVirtualMemory
 *     NtSetIntervalProfile
 *     NtSetSystemEnvironmentValue
 *     NtSetSystemEnvironmentValueEx
 *     NtSetSystemInformation
 *     NtSetSystemTime
 *     NtShutdownSystem
 *     NtSystemDebugControl
 *     NtThawRegistry
 *     NtTranslateFilePath
 *     ObCreateObjectEx
 *     ObpLookupObjectName
 *     ObSetRefTraceInformation
 *     PfpPrivSourceEnum
 *     PfQuerySuperfetchInformation
 *     PfSetSuperfetchInformation
 *     PfSnQueryPrefetcherInformation
 *     PfSnSetPrefetcherInformation
 *     PopPowerInformationInternal
 *     PopTransitionSystemPowerStateEx
 *     PsCreatePartition
 *     PsOpenProcess
 *     PsOpenThread
 *     PspAllocateProcess
 *     PspApplyIFEOPerfOptions
 *     PspSetProcessPriorityClass
 *     PspSetQuotaLimits
 *     PsQueryCpuQuotaInformation
 *     PsSetCpuQuotaInformation
 *     SepDuplicateToken
 *     SepLinkLogonSessions
 *     SepVerifyDesktopAppPolicyOverrideCaller
 *     SmProcessConfigRequest
 *     SmProcessCreateRequest
 *     SmProcessStatsRequest
 *     SmQueryStoreInformation
 *     SmSetStoreInformation
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 *     VslTransformDumpKey
 * Callees:
 *     __security_check_cookie
 *     SeCaptureSubjectContextEx
 *     SePrivilegeCheck
 *     SePrivilegedServiceAuditAlarm
 *     SeReleaseSubjectContext
 */

BOOLEAN __stdcall SeSinglePrivilegeCheck(LUID PrivilegeValue, KPROCESSOR_MODE PreviousMode)
{
  struct _KTHREAD *CurrentThread; // rcx
  BOOLEAN v5; // al
  BOOLEAN v6; // bl
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+20h] [rbp-48h] BYREF
  struct _PRIVILEGE_SET RequiredPrivileges; // [rsp+40h] [rbp-28h] BYREF

  CurrentThread = KeGetCurrentThread();
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContextEx(CurrentThread, CurrentThread->ApcState.Process, &SubjectContext);
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Luid = PrivilegeValue;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  v5 = SePrivilegeCheck(&RequiredPrivileges, &SubjectContext, PreviousMode);
  v6 = v5;
  if ( PreviousMode )
  {
    SePrivilegedServiceAuditAlarm(0LL, (__int64 *)&SubjectContext, &RequiredPrivileges.PrivilegeCount, v5);
  }
  SeReleaseSubjectContext(&SubjectContext);
  return v6;
}
