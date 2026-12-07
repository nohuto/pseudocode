/*
 * XREFs of PsGetProcessServerSilo
 * Callers:
 *     CmpDoesProcessBelongToServiceSession
 *     CmpDoParseKey
 *     DbgkFlushErrorPort
 *     DbgkpSendErrorMessage
 *     DbgkRegisterErrorPort
 *     EtwpEnableGuid
 *     EtwpLogProcessPerfCtrs
 *     EtwpProcessEnumCallback
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpWriteAppStateChangeSummary
 *     EtwpWriteProcessEvent
 *     EtwTraceThread
 *     MmMapApiSetView
 *     NtCreateUserProcess
 *     NtSetInformationThread
 *     ObClearProcessDeviceMap
 *     ObpCloseHandle
 *     ObpDecrementHandleCount
 *     ObpIncrementHandleCountEx
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     ObQueryDeviceMapInformation
 *     ObSetProcessDeviceMap
 *     PerfInfoLogVirtualAlloc
 *     PerfInfoLogVirtualFree
 *     PspEstimateNewProcessServerSilo
 *     PspExitThread
 *     PspMapSiloSharedDataView
 *     PspSetupUserProcessAddressSpace
 *     PspTerminateAllThreads
 *     PspTerminateThreadByPointer
 *     PspValidateJobAssignmentSiloPolicy
 *     SepRmLsaConnectRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetProcessServerSilo(__int64 a1)
{
  return *(_QWORD *)(a1 + 2160);
}
