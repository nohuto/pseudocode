/*
 * XREFs of KiSoftParkElectionDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KiAcquireSoftParkElectionLock
 *     KiAdvanceSoftParkElectionGeneration
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiPerformMultiRoundSoftParkElection
 *     KiReleaseParkSummaryLockExclusive
 *     KiRequestSoftwareInterrupt
 *     KiShouldSoftParkElectionBePerformed
 *     KiSoftParkElectionUnparkProcessor
 */

void __fastcall KiSoftParkElectionDpcRoutine(__int64 a1, __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 v4; // rsi
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rcx
  __int64 v7; // rbx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  v4 = *(_QWORD *)(KiProcessorBlock[KiProcessorNumberToIndexMappingTable[64
                                                                       * (unsigned __int64)*(unsigned __int16 *)(a2 + 662)
                                                                       + *(unsigned __int8 *)(a2 + 657)]]
                 + 192);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v4 + 112));
  KiAcquireSoftParkElectionLock(a2);
  *(_BYTE *)(a2 + 708) = 0;
  if ( KiShouldSoftParkElectionBePerformed(a2)
    && (v5 = KiPerformMultiRoundSoftParkElection(v4, a2), KiAdvanceSoftParkElectionGeneration(a2), v5) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 688), 0LL);
    v8[0] = 0LL;
    do
    {
      _BitScanForward64(&v6, v5);
      v5 &= ~(1LL << v6);
      KiSoftParkElectionUnparkProcessor(
        CurrentPrcb,
        KiProcessorBlock[KiProcessorNumberToIndexMappingTable[64 * *(unsigned __int16 *)(v4 + 136) + (unsigned int)v6]],
        v4,
        v8);
    }
    while ( v5 );
    KiReleaseParkSummaryLockExclusive(v4);
    KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
    v7 = v8[0];
    if ( v8[0] )
    {
      v8[0] = *(_QWORD *)v8[0];
      do
      {
        KiDeferredReadySingleThread(CurrentPrcb, v7 - 216, (__int64)v8);
        v7 = v8[0];
        LOBYTE(v5) = v5 + 1;
        if ( v8[0] )
        {
          v8[0] = *(_QWORD *)v8[0];
        }
        if ( (v5 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
        }
      }
      while ( v7 );
    }
    KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
    if ( CurrentPrcb->NextThread )
    {
      if ( !CurrentPrcb->DpcRoutineActive )
      {
        KiRequestSoftwareInterrupt(CurrentPrcb, 2);
      }
    }
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 688), 0LL);
    KiReleaseParkSummaryLockExclusive(v4);
  }
}
