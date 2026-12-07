/*
 * XREFs of AMLIGetNameSpaceObject
 * Callers:
 *     ACPIBuildDevicePowerNodes
 *     ACPIBuildDeviceResetPowerNode
 *     ACPIBuildMissingEjectionRelations
 *     ACPIBuildWakeEventDeviceContext
 *     ACPIConvertDependenciesToPnpReservations
 *     ACPIDockIsDockDevice
 *     ACPIEcInitOpRegionHandler
 *     AcpiGetFullyQualifiedBiosName
 *     ACPIGpeBuildEventMasks
 *     ACPIInterruptDispatchEventDpc
 *     ACPIIoctlEvalPreProcessingV1
 *     ACPIIoctlEvalPreProcessingV1Ex
 *     ACPIIoctlEvalPreProcessingV2
 *     ACPIIoctlEvalPreProcessingV2Ex
 *     ACPIIoctlGetDeviceSpecificData
 *     ACPIIsPowerNodeMissingDependencies
 *     ACPIPowerNodeDiscoverDependencies
 *     ACPIRootInitialize
 *     ACPIThermalAcquireCoolingInterfaces
 *     ACPIThermalActivateConstraint
 *     ACPIThermalGetSensorDevice
 *     ACPIVerifyAndCopyFirmwareDependencies
 *     AreDependenciesSatisfied
 *     ExternalRequestBiosNameDeviceAssociation
 *     LinkNodeCrackPrt
 *     NotifyHalWithMachineStatesAndRetrieveInterruptModel
 *     RegisterOperationRegionHandler
 *     UnRegisterOperationRegionHandler
 * Callees:
 *     __security_check_cookie
 *     AMLIGetNameSpaceObjectNoLock
 *     memmove
 */

__int64 __fastcall AMLIGetNameSpaceObject(_BYTE *Src, __int64 *a2, _QWORD *a3, int a4)
{
  size_t v8; // rbx
  _BYTE *Pool2; // rdi
  KIRQL v10; // bl
  unsigned int v11; // esi
  _BYTE P[128]; // [rsp+20h] [rbp-B8h] BYREF

  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( Src[v8] );
  if ( v8 + 1 >= 0x80 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v8 + 1, 'ipcA');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  else
  {
    Pool2 = P;
  }
  memmove(Pool2, Src, v8);
  Pool2[v8] = 0;
  v10 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v11 = AMLIGetNameSpaceObjectNoLock(Pool2, a2, a3, a4);
  ExReleaseSpinLockShared(&ACPINamespaceLock, v10);
  if ( P != Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v11;
}
