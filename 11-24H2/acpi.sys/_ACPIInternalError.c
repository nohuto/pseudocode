/*
 * XREFs of _ACPIInternalError
 * Callers:
 *     AcpiArblibScoreRequirement
 *     ACPIBuildDeviceDpc
 *     ACPIBuildProcessDeviceGenericEval
 *     ACPIBuildProcessDeviceGenericEvalStrict
 *     ACPIBuildProcessGenericList
 *     ACPIDevicePowerDpc
 *     ACPIDevicePowerProcessGenericPhase
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase1
 *     ACPIGet
 *     ACPIGetConvertToClassCode
 *     ACPIGetConvertToCompatibleIDWide
 *     ACPIGetWorkerForBuffer
 *     ACPIInitializeWorker
 *     ACPIRootInitialize
 *     ACPIRootIrpSetPower
 *     ACPISystemPowerQueryDeviceCapabilities
 *     ACPITableLoad
 *     ACPITableLoadCallBack
 *     LinkNodepRunSrsWorker
 * Callees:
 *     <none>
 */

void __fastcall __noreturn ACPIInternalError(ULONG_PTR BugCheckParameter2)
{
  KeBugCheckEx(0xA3u, 1uLL, (unsigned int)BugCheckParameter2, 0LL, 0LL);
}
