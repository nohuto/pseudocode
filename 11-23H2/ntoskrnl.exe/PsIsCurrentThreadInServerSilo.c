/*
 * XREFs of PsIsCurrentThreadInServerSilo
 * Callers:
 *     CmpAcceptBoot
 *     CmpDoParseKey
 *     EtwpGetPmcOwnership
 *     EtwpGetSoftRestartInformation
 *     EtwpSetSoftRestartInformation
 *     EtwQueryPerformanceTraceInformation
 *     EtwSetPerformanceTraceInformation
 *     EtwShutdown
 *     ExpRaiseHardError
 *     ExpRefreshTimeZoneInformation
 *     ExpSetTimeZoneInformation
 *     ExpWriteTimeZoneBias
 *     ExpWriteTimeZoneBiasStartEnd
 *     IopLoadDriverImage
 *     IopUnloadDriver
 *     MiCreatePagingFile
 *     MiInitializeSessionGlobals
 *     NtDisableLastKnownGood
 *     NtEnableLastKnownGood
 *     NtImpersonateAnonymousToken
 *     NtInitiatePowerAction
 *     NtPlugPlayControl
 *     NtPowerInformation
 *     NtQueryInformationProcess
 *     NtSetDefaultHardErrorPort
 *     NtSetInformationSymbolicLink
 *     NtSetSystemInformation
 *     NtSetSystemTime
 *     ObpParseSymbolicLinkEx
 *     PopDetectSimulatedHeteroProcessors
 *     PoUserShutdownCancelled
 *     PoUserShutdownInitiated
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 *     PsQueryCurrentApiSetSchema
 *     PsShutdownSystem
 *     RtlCapabilityCheck
 *     RtlGetActiveConsoleId
 *     RtlGetConsoleSessionForegroundProcessId
 *     RtlGetNtProductType
 *     RtlGetNtSystemRoot
 *     RtlGetSuiteMask
 *     RtlGetSystemGlobalData
 *     RtlIsEnclaveFeaturePresent
 *     RtlIsMultiSessionSku
 *     RtlSetActiveConsoleId
 *     RtlSetConsoleSessionForegroundProcessId
 *     RtlSetSystemGlobalData
 *     SepCreateClientSecurityEx
 *     SepInitializationPhase1
 *     SepRmSetAuditEventWrkr
 *     TtmIsEnabled
 * Callees:
 *     PsGetCurrentServerSilo
 */

BOOLEAN PsIsCurrentThreadInServerSilo(void)
{
  return PsGetCurrentServerSilo() != 0LL;
}
