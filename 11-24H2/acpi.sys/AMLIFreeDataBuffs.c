/*
 * XREFs of AMLIFreeDataBuffs
 * Callers:
 *     ACPIAmliEvaluateOsc
 *     ACPIAmliEvaluatePcch
 *     ACPIEcGetGpeVector
 *     ACPIEcGetUid
 *     ACPIEvaluateDsmEmcaMethodOnRootBus
 *     ACPIEvaluateDsmEnforceS4SupportCheckOnRootBus
 *     ACPIEvaluateDsmMethodOnBurstModeThreshold
 *     AcpiEvaluateDsmMethodOnPciRootBus
 *     ACPIFanPrepareImpactZoneSupport
 *     ACPIFanSetTripPoints
 *     AcpiGetIdleWakeInfo
 *     ACPIGetUniqueId
 *     ACPIModuleGetSpareProperties
 *     ACPIModuleIsValidSpare
 *     ACPIPepEpmNotify
 *     ACPIPepInitializeEpmNotificationSupport
 *     ACPIPepInitializePlatformNotificationSupport
 *     ACPIPepPlatformEntryExitNotify
 *     ACPIProcessorDeviceControl
 *     ACPIProcessPhysicalDeviceLocation
 *     ACPIProcessPhysicalDeviceLocationPackage
 *     ACPIQueryCacheCoherencyAttribute
 *     AcpiQueryPciDeviceChassisLabel
 *     ACPIQuerySpareDsm
 *     ACPIThermalBuildConstraints
 *     ACPIThermalStartDevice
 *     ACPIThermalWorker
 *     PnpiUpdateForceActiveBothInterrupts
 * Callees:
 *     FreeDataBuffs
 */

__int64 __fastcall AMLIFreeDataBuffs(__int64 a1, __int64 a2, void *a3)
{
  dword_140089668 = 0;
  pszDest = 0;
  return FreeDataBuffs(a1, 1LL, a3);
}
