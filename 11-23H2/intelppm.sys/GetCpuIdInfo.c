/*
 * XREFs of GetCpuIdInfo
 * Callers:
 *     GetCPUFamilyAndModel
 *     GetHwDebugRegisters
 *     InitDriver
 *     InitEnergyCountersMsrEx
 *     InitMonitorMWaitSupport
 *     IsHgsInterruptSupported
 *     IsHwpFastMsrSupported
 *     IsHwpHighestInterruptSupported
 *     IsHwpIdleOptimizationSupported
 *     IsHwpNativeInterruptSupported
 *     IsHwpPackageControlSupported
 *     IsHwpSupported
 *     IsMonitorMWaitSupported
 *     IsNonwrappingACountMCountSupported
 *     IsPackageThermStatusSupported
 *     IsPerformanceEnergyBiasSupported
 *     IsProcGV3Capable
 *     IsProcSpeedStepCapable
 *     IsTurboModeSupported
 *     PctGetIntelEsuType
 *     ProbeFixedFunctionCounters
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCpuIdInfo(unsigned int a1, _DWORD *a2)
{
  __int64 result; // rax

  _RAX = a1;
  __asm { cpuid }
  *a2 = result;
  a2[1] = _RBX;
  a2[2] = _RCX;
  a2[3] = _RDX;
  return result;
}
