/*
 * XREFs of PsGetCurrentServerSiloGlobals
 * Callers:
 *     AslEnvVarQuery
 *     AslStringPatternMatchExW
 *     CmpCheckLeaf
 *     CmpCheckLexicographicalOrder
 *     CmpCompareCompressedName
 *     CmpCompareInIndex
 *     CmpCompareTwoCompressedNames
 *     CmpCompareUnicodeString
 *     CmpComputeComponentHashes
 *     CmpDoCompareKeyName
 *     CmpDoParseKey
 *     CmpFindNameInListCellWithStatus
 *     CmpFindNameInListFromIndex
 *     CmpGetNameControlBlock
 *     CmpHashCompressedComponent
 *     CmpHashUnicodeComponent
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpWalkOneLevel
 *     CompareNamesCaseSensitive
 *     CompareUnicodeStrings
 *     ComputeNameLength
 *     EtwEnableTrace
 *     EtwpAdjustTraceBuffers
 *     EtwpBufferingModeFlush
 *     EtwpDeleteSessionDemuxObject
 *     EtwpDemuxPrivateTraceHandle
 *     EtwpEventTracingCounterSetCallback
 *     EtwpEventWriteFull
 *     EtwpExpandFileName
 *     EtwpGetCompressionSettings
 *     EtwpGetPmcSessions
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpRealtimeConnect
 *     EtwpSetCompressionSettings
 *     EtwpTraceMessageVa
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpWriteUserEvent
 *     EtwQueryPerformanceTraceInformation
 *     EtwQueryTraceHandleByLoggerName
 *     EtwRegister
 *     EtwRegisterEventCallback
 *     EtwSendTraceBuffer
 *     EtwSetPerformanceTraceInformation
 *     EtwShutdown
 *     EtwStartAutoLogger
 *     EtwTraceEvent
 *     EtwTraceRaw
 *     EtwWriteKMSecurityEvent
 *     ExEnableNlsSectionCache
 *     ExFetchLicenseData
 *     ExGetLicenseTamperState
 *     ExInitializeNls
 *     ExInitializeUtcTimeZoneBias
 *     ExInitLicenseCallback
 *     ExInitLicenseData
 *     ExpGetGlobalLocaleSection
 *     ExpLogRefreshTimeZoneInformationCutoverFail
 *     ExpLogRefreshTimeZoneInformationQueryFail
 *     ExpLogRefreshTimeZoneInformationSuccess
 *     ExpNlsInitSiloState
 *     ExpQuerySystemInformation
 *     ExpRaiseHardError
 *     ExpRefreshSystemTime
 *     ExpSetSystemTime
 *     ExpSetTimeZoneInformation
 *     ExpSystemErrorHandler2
 *     ExpTimeRefreshWork
 *     ExpWatchProductTypeWork
 *     ExpWnfAllocateNextPersistentNameSequence
 *     ExpWnfDeleteScopeById
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfGenerateStateName
 *     ExpWnfGetNameStoreRegistryRoot
 *     ExpWnfResolveScopeInstance
 *     ExpWriteTimeZoneBias
 *     ExpWriteTimeZoneBiasStartEnd
 *     ExSetLicenseTamperState
 *     ExUpdateLicenseData
 *     ExUpdateOsPfnInRegistry
 *     MiInitializeSessionGlobals
 *     MmCreatePeb
 *     MmIsSessionLeaderProcess
 *     MmLoadSystemImageEx
 *     MmUnloadSystemImage
 *     NtCreatePrivateNamespace
 *     NtOpenPrivateNamespace
 *     ntoskrnl_27
 *     NtSetDefaultHardErrorPort
 *     NtSetSystemTime
 *     NtTraceControl
 *     NtTraceEvent
 *     ObIsDosDeviceLocallyMapped
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteSymbolicLinkName
 *     ObpGetShadowDirectory
 *     ObpLookupDirectoryEntry
 *     ObpLookupObjectName
 *     ObpRegisterPrivateNamespace
 *     ObpRemoveNamespaceFromTable
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSlowReferenceDeviceMap
 *     ObQueryDeviceMapInformation
 *     Phase1InitializationDiscard
 *     PiDmInitializeComparisonObject
 *     PsGetCurrentServerSiloName
 *     PsQueryCurrentApiSetSchema
 *     RtlAnsiCharToUnicodeChar
 *     RtlCompareUnicodeString
 *     RtlCompareUnicodeStrings
 *     RtlDowncaseUnicodeChar
 *     RtlDowncaseUnicodeString
 *     RtlEqualUnicodeString
 *     RtlFindUnicodeSubstring
 *     RtlGenerate8dot3Name
 *     RtlGetConsoleSessionForegroundProcessId
 *     RtlGetDefaultCodePage
 *     RtlGetNtSystemRoot
 *     RtlGetSessionProperties
 *     RtlGetSuiteMask
 *     RtlHashUnicodeString
 *     RtlIsMultiSessionSku
 *     RtlIsNameLegalDOS8Dot3
 *     RtlIsValidOemCharacter
 *     RtlMultiByteToUnicodeSize
 *     RtlpDidUnicodeToOemWork
 *     RtlpGetCodePageData
 *     RtlpHashStringToAtom
 *     RtlpInitCodePageTables
 *     RtlpInitUppercaseTables
 *     RtlpIsUtf8Process
 *     RtlpOpenBaseImageFileOptionsKey
 *     RtlPrefixUnicodeString
 *     RtlSetActiveConsoleId
 *     RtlSetConsoleSessionForegroundProcessId
 *     RtlSuffixUnicodeString
 *     RtlUnicodeToMultiByteN
 *     RtlUnicodeToMultiByteSize
 *     RtlUpcaseUnicodeChar
 *     RtlUpcaseUnicodeString
 *     RtlUpcaseUnicodeToCustomCPN
 *     RtlUpcaseUnicodeToMultiByteN
 *     RtlUpcaseUnicodeToOemN
 *     SdbpGetProcessHistory
 *     SepRmSetSharedUserSessionWrkr
 *     SepSetSystemPaths
 *     WmiGetClock
 *     WmiQueryTraceInformation
 * Callees:
 *     PsIsServerSilo
 */

void *PsGetCurrentServerSiloGlobals()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 Blink; // rcx
  bool i; // al

  if ( KeGetPcr()->Prcb.NestingLevel )
  {
    return &PspHostSiloGlobals;
  }
  CurrentThread = KeGetCurrentThread();
  Blink = (__int64)CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
  if ( Blink == -3 )
  {
    Blink = *(_QWORD *)&CurrentThread->Process[2].Header.Lock;
  }
  else if ( Blink )
  {
    for ( i = PsIsServerSilo(Blink); !i; i = PsIsServerSilo(*(_QWORD *)(Blink + 1288)) )
    {
      ;
    }
  }
  if ( Blink )
  {
    return *(void **)(Blink + 1488);
  }
  else
  {
    return &PspHostSiloGlobals;
  }
}
