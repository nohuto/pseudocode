/*
 * XREFs of AMLIGetNamedChild
 * Callers:
 *     ACPIAmliEvaluateDsm
 *     ACPIAmliEvaluateOsc
 *     ACPIAmliEvaluatePcch
 *     ACPIBuildMissingEjectionRelations
 *     ACPIBuildProcessDeviceGenericEval
 *     ACPIBuildProcessDeviceGenericEvalStrict
 *     ACPIBuildProcessDevicePhaseAdr
 *     ACPIBuildProcessDevicePhaseCls
 *     ACPIBuildProcessDevicePhaseDep
 *     ACPIBuildProcessDevicePhaseHid
 *     ACPIBuildProcessDevicePhaseHrv
 *     ACPIBuildProcessDevicePhasePr3
 *     ACPIBuildProcessDevicePhasePrr
 *     ACPIBuildProcessDevicePhasePrw
 *     ACPIBuildProcessDevicePhasePrx
 *     ACPIBuildProcessDevicePhasePsc
 *     ACPIBuildProcessDevicePhaseSub
 *     ACPIBuildProcessDevicePhaseUid
 *     ACPIBuildProcessDevicePhaseUidOrHid
 *     ACPIBuildProcessPowerResourcePhaseDep
 *     ACPIBuildProcessPowerResourcePhaseSetupOnOff
 *     ACPIBuildProcessRunMethodPhaseCheckDep
 *     ACPIBuildProcessRunMethodPhaseRunMethod
 *     ACPIBuildProcessThermalZoneCheckType
 *     ACPIBuildProcessThermalZoneDep
 *     ACPIBuildProcessThermalZoneHrv
 *     ACPIBuildProcessThermalZoneSub
 *     ACPIBuildProcessThermalZoneUid
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase3
 *     ACPIDevicePowerProcessPhase2SystemSubPhase1
 *     ACPIDevicePowerProcessPhase2SystemSubPhase4
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase2
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase3
 *     ACPIDevicePowerProcessPhase5SystemSubPhase3
 *     ACPIDevicePowerProcessPhase5SystemSubPhase4
 *     ACPIDockIrpEject
 *     ACPIEcGetGpeVector
 *     ACPIEcGetUid
 *     ACPIEcRunQueryMethod
 *     ACPIFanStartDevice
 *     ACPIFilterIrpSetPower
 *     AcpiGetIdleWakeInfo
 *     ACPIGetProcessorStatus
 *     ACPIGetUniqueId
 *     ACPIGetWorkerForInteger
 *     ACPIInitDosDeviceName
 *     ACPIInitStartDevice
 *     ACPIInitStopDevice
 *     ACPIInternalEvaluateOST
 *     ACPIModuleGetSpareProperties
 *     ACPIModuleIsValidSpare
 *     ACPIProcessorContainerEvaluateLpiObject
 *     ACPIQueryCacheCoherencyAttribute
 *     ACPIQuerySpareDsm
 *     ACPIRootInitialize
 *     ACPIThermalGetSensorDevice
 *     ACPIThermalStartDevice
 *     ACPIThermalWorker
 *     EnableDisableCMOSRegions
 *     EnableDisableDeviceRegionSpace
 *     EnableDisableIPMIRegions
 *     EnableDisableRegions
 *     IsPciBusAsyncWorker
 *     IsPciDeviceWorker
 *     LinkNodeCrackPrt
 *     LinkNodepAddLinkNodeWorker
 *     LinkNodepRestoreIrqRoutingWorker
 *     LinkNodepRunSrsWorker
 *     LinkNodeWriteStateToHardware
 * Callees:
 *     <none>
 */

__int64 *__fastcall AMLIGetNamedChild(__int64 *a1, int a2)
{
  KIRQL v4; // al
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 *v7; // rcx
  __int64 *result; // rax

  v4 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v5 = *a1;
  v6 = *(__int64 **)(*a1 + 24);
  v7 = (__int64 *)(v5 + 24);
  while ( 1 )
  {
    if ( v7 == v6 )
    {
      ExReleaseSpinLockShared(&ACPINamespaceLock, v4);
      return 0LL;
    }
    if ( a2 == *((_DWORD *)v6 + 10) )
    {
      break;
    }
    v6 = (__int64 *)*v6;
  }
  ExReleaseSpinLockShared(&ACPINamespaceLock, v4);
  if ( !v6 )
  {
    return 0LL;
  }
  result = v6 + 15;
  dword_140089668 = 0;
  pszDest = 0;
  if ( (gdwfAMLI & 4) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v6 + 32);
  }
  return result;
}
