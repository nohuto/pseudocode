/*
 * XREFs of KeGetCurrentStackPointer
 * Callers:
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceStackWalk
 *     KasanWrapperRtlRestoreContext
 *     KeQueryCurrentStackInformation
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     KiExpandKernelStackAndCalloutSwitchStack
 *     MiDoStackCopy
 *     MmVerifierTrimMemory
 *     PnprGetStackLimits
 *     RtlEnoughStackSpaceForStackCapture
 *     RtlpGetStackLimits
 *     VfUtilCaptureViolationKernelStack
 *     ViDeadlockAnalyze
 * Callees:
 *     <none>
 */

char *KeGetCurrentStackPointer()
{
  char v1; // [rsp+8h] [rbp+8h] BYREF

  return &v1;
}
