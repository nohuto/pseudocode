/*
 * XREFs of KdEnterDebugger
 * Callers:
 *     KdpCloseRemoteFile
 *     KdpCommandString
 *     KdpCreateRemoteFile
 *     KdpPrint
 *     KdpPrompt
 *     KdpReadRemoteFile
 *     KdpReport
 *     KdpSetOwedBreakpoints
 *     KdpSymbol
 *     KdRefreshDebuggerNotPresent
 *     KdSendTraceData
 *     KiTpWriteMemory
 * Callees:
 *     _guard_dispatch_icall
 *     KeFreezeExecution
 *     KeSaveSupervisorState
 *     VfIsVerifierEnabled
 *     VfNotifyVerifierOfEvent
 */

bool __fastcall KdEnterDebugger(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned __int8 CurrentIrql; // bp
  bool v6; // r14
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 Number; // rsi
  __int64 ExtendedSupervisorState; // rcx
  unsigned int *v10; // rdx
  unsigned __int64 *v11; // rcx
  unsigned __int64 v12; // rax
  bool result; // al

  v4 = 0;
  if ( (unsigned int)VfIsVerifierEnabled() )
  {
    VfNotifyVerifierOfEvent(3);
  }
  if ( a1 )
  {
    KdTimerStop = __rdtsc();
    KdTimerDifference = KdTimerStop - KdTimerStart;
  }
  else
  {
    KdTimerStop = 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  v6 = KeFreezeExecution(a1, a2);
  off_140C01CD8[0]();
  CurrentPrcb = KeGetCurrentPrcb();
  Number = CurrentPrcb->Number;
  if ( (KiBugCheckActive & 3) == 0 && !PoAllProcIntrDisabled )
  {
    ExtendedSupervisorState = (__int64)CurrentPrcb->ExtendedSupervisorState;
    qword_140C64B30 = ~KdIgnoredSavingSupervisorXStateFeatures & (KeEnabledSupervisorXStateFeatures | 0x100);
    KeSaveSupervisorState(
      ExtendedSupervisorState,
      ~KdIgnoredSavingSupervisorXStateFeatures & (KeEnabledSupervisorXStateFeatures | 0x100));
  }
  if ( (KiBugCheckActive & 3) == 0 || (unsigned int)KiBugCheckActive >> 4 != (_DWORD)Number )
  {
    CurrentPrcb->DebuggerSavedIRQL = CurrentIrql;
  }
  v10 = (unsigned int *)KdLogBuffer[Number];
  if ( v10 )
  {
    v11 = (unsigned __int64 *)&v10[4 * *v10 + 4];
    v12 = __rdtsc();
    *v11 = ((unsigned __int64)HIDWORD(v12) << 32) | (unsigned int)v12;
    v11[1] = (4 * ((unsigned __int8)KdDebuggerNotPresent & 1)) | 1u;
  }
  ++KdDebuggerEnteredCount;
  result = v6;
  LOBYTE(v4) = KdPortLocked == 0;
  KdDebuggerEnteredWithoutLock += v4;
  KdEnteredDebugger = 1;
  return result;
}
