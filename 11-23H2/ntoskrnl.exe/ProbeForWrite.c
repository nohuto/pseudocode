/*
 * XREFs of ProbeForWrite
 * Callers:
 *     AlpcpCaptureAttributes
 *     AlpcpProbeMessageAttributes
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveMessage
 *     AuthzBasepProbeAndInsertTailList
 *     BuildQueryDirectoryIrp
 *     DifProbeForWriteWrapper
 *     EtwpGetLoggerInfoFromContext
 *     EtwpRealtimeConnect
 *     EtwpSetCoverageSamplerInformation
 *     EtwQueryProcessTelemetryInfo
 *     ExHandleSPCall2
 *     ExpGetDeviceDataInformation
 *     ExpGetSystemPlatformBinary
 *     ExpProfileCreate
 *     ExpQuerySystemInformation
 *     IopIoRingDispatchRegisterBuffers
 *     IopIoRingGetBuffer
 *     IopValidateQueryInformationParameters
 *     IopXxxControlFile
 *     KdpPrompt
 *     KeUserModeCallback
 *     KiDispatchException
 *     KiInitializeUserApc
 *     KiTpAccessMemory
 *     LpcpCopyRequestData
 *     MiAllocateUserPhysicalPages
 *     MiCaptureAllocateMapExtendedParameters
 *     MiCaptureSectionCreateExtendedParameters
 *     MiDbgCopyMemory
 *     MiQueryMemoryPhysicalContiguity
 *     MiQuerySpecialPurposeMemoryInformation
 *     MmManagePartitionCharges
 *     MmManagePartitionNodeInformation
 *     NtAdjustGroupsToken
 *     NtAdjustPrivilegesToken
 *     NtAlpcQueryInformationMessage
 *     NtConvertBetweenAuxiliaryCounterAndPerformanceCounter
 *     NtCreateIoRing
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateKey
 *     NtEnumerateSystemEnvironmentValuesEx
 *     NtGetCachedSigningLevel
 *     NtGetCompleteWnfStateSubscription
 *     NtGetCurrentProcessorNumberEx
 *     NtGetMUIRegistryInfo
 *     NtGetWriteWatch
 *     NtManageHotPatch
 *     NtManagePartition
 *     NtNotifyChangeDirectoryFileEx
 *     NtNotifyChangeMultipleKeys
 *     NtPowerInformation
 *     NtPrivilegeCheck
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryAuxiliaryCounterFrequency
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 *     NtQueryDirectoryObject
 *     NtQueryDriverEntryOrder
 *     NtQueryEaFile
 *     NtQueryEvent
 *     NtQueryInformationAtom
 *     NtQueryInformationCpuPartition
 *     NtQueryInformationPort
 *     NtQueryInformationThread
 *     NtQueryIoRingCapabilities
 *     NtQueryLicenseValue
 *     NtQueryMultipleValueKey
 *     NtQueryMutant
 *     NtQueryObject
 *     NtQueryOpenSubKeysEx
 *     NtQueryQuotaInformationFile
 *     NtQuerySection
 *     NtQuerySecurityAttributesToken
 *     NtQuerySecurityObject
 *     NtQuerySecurityPolicy
 *     NtQuerySystemEnvironmentValue
 *     NtQuerySystemEnvironmentValueEx
 *     NtQueryVolumeInformationFile
 *     NtQueryWnfStateData
 *     NtQueryWnfStateNameInformation
 *     NtRemoveIoCompletionEx
 *     NtSecureConnectPort
 *     NtSetInformationProcess
 *     NtSetInformationVirtualMemory
 *     NtSubscribeWnfStateChange
 *     NtSystemDebugControl
 *     NtTraceControl
 *     NtTranslateFilePath
 *     NtWaitForWorkViaWorkerFactory
 *     ObQueryRefTraceInformation
 *     PfGetCompletedTrace
 *     PfpMemoryListQuery
 *     PfpMemoryRangesQuery
 *     PfpPfnPrioRequest
 *     PfpPrefetchRequest
 *     PfpPrivSourceEnum
 *     PfpQueryFileExtentsRequest
 *     PfpQueryGpuUtilization
 *     PfQuerySuperfetchInformation
 *     PfSnGetCompletedTrace
 *     PiCMReturnBasicResultData
 *     PiCMReturnBufferResultData
 *     PiCMReturnDepthResultData
 *     PiCMReturnHandleResultData
 *     PiCMReturnStatusResultData
 *     PiControlCopyUserModeCallersBuffer
 *     PiDqIrpQueryGetResult
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PspInitializeThunkContext
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PsQueryCpuQuotaInformation
 *     RtlpWriteExtendedContext
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 *     SmProcessCompressionInfoRequest
 *     SmProcessListRequest
 *     SmProcessSystemStoreTrimRequest
 *     sub_140706CD8
 * Callees:
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 */

void __stdcall ProbeForWrite(volatile void *Address, SIZE_T Length, ULONG Alignment)
{
  unsigned __int64 v3; // rdx
  volatile void *v4; // rdx

  if ( Length )
  {
    if ( ((Alignment - 1) & (unsigned int)Address) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v3 = (unsigned __int64)Address + Length - 1;
    if ( (unsigned __int64)Address > v3 || v3 >= 0x7FFFFFFF0000LL )
    {
      ExRaiseAccessViolation();
    }
    v4 = (volatile void *)((v3 & 0xFFFFFFFFFFFFF000uLL) + 4096);
    do
    {
      *(_BYTE *)Address = *(_BYTE *)Address;
      Address = (volatile void *)(((unsigned __int64)Address & 0xFFFFFFFFFFFFF000uLL) + 4096);
    }
    while ( Address != v4 );
  }
}
