/*
 * XREFs of PsIsHostSilo
 * Callers:
 *     DbgkRegisterErrorPort
 *     EtwpInitializeSiloState
 *     EtwpWriteAppStateChangeSummary
 *     ExInitLicenseData
 *     ExpQuerySystemInformation
 *     ExpTimeZoneWork
 *     IopAllocateFoExtensionsOnCreate
 *     IopAllocRealFileObject
 *     IopParseDevice
 *     MmMapApiSetView
 *     NtQueryInformationJobObject
 *     ObInitServerSilo
 *     ObpCreateDosDevicesDirectory
 *     ObpInitializeRootNamespace
 *     PopGetSettingNotificationName
 *     PopTransitionCheckpoint
 *     PopTransitionSystemPowerStateEx
 *     PspCatchCriticalBreak
 *     PspEstimateNewProcessServerSilo
 *     PspMapSiloSharedDataView
 *     PsRegisterSiloMonitor
 *     SeCreateClientSecurityEx
 *     SeInitServerSilo
 *     SepCreateClientSecurityEx
 *     SepRmCommandServerThread
 *     SepRmLsaConnectRequest
 *     SepUpdateSiloInClientSecurity
 *     SLUpdateLicenseDataInternal
 * Callees:
 *     <none>
 */

BOOLEAN PsIsHostSilo(PESILO Silo)
{
  return Silo == 0LL;
}
