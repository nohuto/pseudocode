/*
 * XREFs of PsGetServerSiloGlobals
 * Callers:
 *     CmpMountPreloadedHives
 *     CmpSetVersionData
 *     DbgkFlushErrorPort
 *     DbgkInitializeServerSilo
 *     DbgkpGetServerSiloState
 *     DbgkpRemoveErrorPort
 *     DbgkpSendErrorMessage
 *     DbgkRegisterErrorPort
 *     EtwInitializeSiloState
 *     EtwpInitializeSiloState
 *     EtwpPreInitializeSiloState
 *     EtwpProcessEnumCallback
 *     EtwpUpdateGlobalGroupMasks
 *     ExpRefreshTimeZoneInformation
 *     ExpTimeZoneCleanupSiloState
 *     ExpTimeZoneInitSiloState
 *     ExpTimeZoneWork
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfGenerateStateName
 *     ExpWnfResolveScopeInstance
 *     ExShutdownSystem
 *     MiInitializeSessionGlobals
 *     MiSessionCreate
 *     MmMapApiSetView
 *     NtQueryInformationJobObject
 *     NtSetInformationThread
 *     ObClearProcessDeviceMap
 *     ObDereferenceDeviceMap
 *     ObInitServerSilo
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     ObpSetDeviceMap
 *     ObQueryDeviceMapInformation
 *     ObShutdownSystem
 *     PsBootPhaseComplete
 *     PspCaptureUserProcessParameters
 *     PspCompleteServerSiloShutdown
 *     PspCompleteServerSiloShutdownDeferred
 *     PspDeleteExternalServerSiloState
 *     PspFreezeProcessWorker
 *     PspInitializeServerSiloDeferred
 *     PspSetupUserProcessAddressSpace
 *     PspSiloInitializeSystemRootSymlink
 *     PspSiloInitializeUserSharedData
 *     PspSiloLoadApiSets
 *     PspTerminateProcessesJobCallback
 *     PspTerminateSiloSubsystemProcesses
 *     PsShutdownSystem
 *     RtlGetHostNtSystemRoot
 *     SeInitServerSilo
 *     SepIsMinTCB
 *     SepIsNgenImage
 *     SepRmCommandServerThread
 *     SepRmDispatchDataToLsa
 *     SepRmLsaConnectRequest
 * Callees:
 *     <none>
 */

void *__fastcall PsGetServerSiloGlobals(__int64 a1)
{
  void *result; // rax

  result = &PspHostSiloGlobals;
  if ( a1 )
  {
    return *(void **)(a1 + 1488);
  }
  return result;
}
