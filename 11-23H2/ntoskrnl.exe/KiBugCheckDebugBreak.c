/*
 * XREFs of KiBugCheckDebugBreak
 * Callers:
 *     KeBugCheck2
 *     KeEnterKernelDebugger
 *     KiAttemptBugcheckRecovery
 * Callees:
 *     _guard_dispatch_icall
 *     DbgBreakPointWithStatus
 *     HeadlessDispatch
 *     KiHeadlessDisplayString
 */

void __fastcall KiBugCheckDebugBreak(ULONG Status)
{
  do
  {
    DbgBreakPointWithStatus(Status);
  }
  while ( Status != 3 );
}
