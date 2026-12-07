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
 *     ACPIGet
 *     ACPIGetConvertToDevicePresence
 *     AcpiGetIdleWakeInfo
 *     ACPIGetProcessorStatus
 *     ACPIGetUniqueId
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

__int64 *__fastcall AMLIGetNamedChild(_QWORD *a1, int a2)
{
  KIRQL v4; // al
  __int64 **v5; // r8
  __int64 *i; // rbx

  v4 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v5 = (__int64 **)(*a1 + 24LL);
  for ( i = *v5; v5 != (__int64 **)i; i = (__int64 *)*i )
  {
    if ( a2 == *((_DWORD *)i + 10) )
    {
      goto LABEL_6;
    }
  }
  i = 0LL;
LABEL_6:
  ExReleaseSpinLockShared(&ACPINamespaceLock, v4);
  if ( i )
  {
    dword_1C006F938 = 0;
    i += 15;
    pszDest = 0;
    if ( (gdwfAMLI & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)i + 2);
    }
  }
  return i;
}
