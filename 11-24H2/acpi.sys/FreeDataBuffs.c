/*
 * XREFs of FreeDataBuffs
 * Callers:
 *     ACPIBuildMissingEjectionRelations
 *     ACPIBuildProcessDevicePhaseAdr
 *     ACPIBuildProcessDevicePhaseCrs
 *     ACPIBuildProcessDevicePhaseEjd
 *     ACPIBuildProcessDevicePhasePr3
 *     ACPIBuildProcessDevicePhasePrr
 *     ACPIBuildProcessDevicePhasePrs
 *     ACPIBuildProcessDevicePhasePrw
 *     ACPIBuildProcessDevicePhasePrx
 *     ACPIBuildProcessDevicePhasePsc
 *     ACPIBuildProcessPowerResourcePhaseSta
 *     ACPIBuildProcessRunMethodPhaseCheckSta
 *     ACPIBuildProcessRunMethodPhasePostProcessResult
 *     ACPIBuildProcessThermalZoneCheckType
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase4
 *     ACPIFanFSTCallback
 *     ACPIGetWorkerForBuffer
 *     ACPIGetWorkerForData
 *     ACPIGetWorkerForInteger
 *     ACPIGetWorkerForNothing
 *     ACPIGetWorkerForString
 *     ACPIInitDosDeviceName
 *     ACPIInitStartDevice
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlAsyncEvalControlMethodCompletion
 *     ACPIIoctlEnumChildren
 *     ACPIIoctlEvalControlMethod
 *     ACPIIoctlGetDeviceSpecificData
 *     ACPIIrpDispatchDeviceControl
 *     ACPIThermalGetSensorDevice
 *     ACPIThermalTMPCallback
 *     AMLIEvalPackageElement
 *     AMLIFreeDataBuffs
 *     Concat
 *     ConvertToBuffer
 *     ConvertToDDBHandle
 *     ConvertToInteger
 *     ConvertToString
 *     ExprOp2_64
 *     FreeContext
 *     FreeData
 *     FreeNameSpaceObjects
 *     Index
 *     LinkNodeCrackPrt
 *     Match_32
 *     Match_64
 *     NotifyHalWithMachineStatesAndRetrieveInterruptModel
 *     ParseCall
 *     ParseDLMObjectInternal
 *     ParseNestedContext
 *     ParseScope
 *     ParseTerm
 *     ProcessIncDec
 *     Simulator_CallbackWorker
 *     Store
 *     ValidateTarget
 * Callees:
 *     FreeData
 */

__int64 __fastcall FreeDataBuffs(__int64 a1, __int64 a2, void *a3)
{
  __int64 v4; // rdi
  __int64 result; // rax

  if ( (_DWORD)a2 )
  {
    v4 = (unsigned int)a2;
    do
    {
      result = FreeData(a1, a2, a3);
      a1 += 40LL;
      --v4;
    }
    while ( v4 );
  }
  return result;
}
