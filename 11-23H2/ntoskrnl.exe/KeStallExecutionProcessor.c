/*
 * XREFs of KeStallExecutionProcessor
 * Callers:
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwDisplayBugCheckScreen
 *     ExpWaitForBootDevices
 *     HalpApicStartProcessor
 *     HalpInterruptResetThisProcessor
 *     HalpInterruptWaitForProcessorStartUp
 *     HalpNmiReboot
 *     HalpPowerWriteResetCommand
 *     HalpTimerMeasureFrequencies
 *     HalpTimerMeasureProcessorsWorker
 *     HalpTimerTestHypervisorTimer
 *     HalpTimerWaitForPhase0Interrupt
 *     HalpUsbLegacyStopOhciInterrupt
 *     HalpUsbLegacyStopUhciInterrupt
 *     HdlspBugCheckProcessing
 *     HsaGetPageFault
 *     HvlPrepareForRootCrashdump
 *     IoWriteCrashDump
 *     IpmiLibpDelay
 *     IvtInitializeIommu
 *     IvtUpdateGlobalCommand
 *     KeBugCheck2
 *     KeFreezeExecution
 *     KiBugCheckRecoveryFreezeOtherProcessors
 *     KiMcheckAlternateReturn
 * Callees:
 *     _guard_dispatch_icall
 *     HalpTimerGetInternalData
 *     HalpTimerStallExecutionProcessor
 *     KiCheckStall
 */

void __stdcall KeStallExecutionProcessor(ULONG MicroSeconds)
{
  __int64 v2; // rsi
  __int64 InternalData; // rax
  __int64 v4; // rbp
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int64 v7; // r11
  signed __int64 v8; // rax
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // r10
  unsigned __int64 v12; // rdx
  signed __int64 v13; // rcx
  signed __int32 v14[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( HalpTimerProcessorsFrozen )
  {
    v2 = HalpAlwaysOnCounter;
    if ( HalpAlwaysOnCounter )
    {
      if ( *(_DWORD *)(HalpAlwaysOnCounter + 220) == 64 )
      {
        InternalData = HalpTimerGetInternalData(HalpAlwaysOnCounter);
        (*(void (__fastcall **)(__int64))(v2 + 112))(InternalData);
      }
      else
      {
        do
        {
          v4 = *(_QWORD *)(v2 + 208);
          do
          {
            v5 = *(_QWORD *)(v2 + 200);
            v6 = HalpTimerGetInternalData(v2);
            v7 = (*(__int64 (__fastcall **)(__int64))(v2 + 112))(v6);
            _InterlockedOr(v14, 0);
            v8 = *(_QWORD *)(v2 + 200);
          }
          while ( v5 != v8 );
        }
        while ( v4 != *(_QWORD *)(v2 + 208) );
        v9 = *(_DWORD *)(v2 + 220);
        if ( ((v5 ^ v7) & (1LL << ((unsigned __int8)v9 - 1))) != 0 )
        {
          if ( v9 == 64 )
          {
            v10 = -1LL;
          }
          else
          {
            v10 = (1LL << v9) - 1;
          }
          v11 = 0LL;
          if ( v9 != 64 )
          {
            v11 = 1LL << v9;
          }
          v12 = v5 & v10;
          v13 = v7 | v5 ^ v12;
          if ( v7 < v12 )
          {
            v13 += v11;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 200), v13, v8);
        }
      }
    }
    KiCheckStall((__int64)KeGetCurrentPrcb(), 0);
  }
  HalpTimerStallExecutionProcessor(HalpStallCounter, 10 * MicroSeconds, 1);
}
