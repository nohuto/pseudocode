/*
 * XREFs of rimFindAndReclaimHoldingFrame
 * Callers:
 *     RIMCompletePointerDeviceFrame
 * Callees:
 *     ?DropCompleteFrame@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURIMHOLDINGFRAME@@_NW4InputTracing_RimCompletionReason@@@Z
 *     rimFindHoldingFrame
 *     rimReclaimHoldingFrame
 */

void __fastcall rimFindAndReclaimHoldingFrame(__int64 a1, __int64 a2)
{
  _QWORD *HoldingFrame; // rax
  __int64 v3; // r10
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx

  HoldingFrame = rimFindHoldingFrame(a1, a2);
  v4 = (__int64)HoldingFrame;
  if ( HoldingFrame )
  {
    InputTraceLogging::RIM::DropCompleteFrame(v3, (__int64)HoldingFrame);
    rimReclaimHoldingFrame(v6, v5, v4);
  }
}
