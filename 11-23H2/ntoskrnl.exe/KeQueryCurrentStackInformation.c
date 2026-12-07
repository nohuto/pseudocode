/*
 * XREFs of KeQueryCurrentStackInformation
 * Callers:
 *     EtwpCovSampCaptureKernelStack
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceStackWalk
 *     KeBugCheck2
 *     PnprGetStackLimits
 *     RtlDispatchException
 *     RtlpIsFrameInBoundsEx
 *     RtlUnwindEx
 *     VfUtilCaptureViolationKernelStack
 *     ViDeadlockAnalyze
 * Callees:
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 */

bool __fastcall KeQueryCurrentStackInformation(_DWORD *a1, char **a2, unsigned __int64 *a3)
{
  char *CurrentStackPointer; // rax

  CurrentStackPointer = KeGetCurrentStackPointer();
  return KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, a1, a2, a3);
}
