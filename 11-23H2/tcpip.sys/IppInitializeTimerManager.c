/*
 * XREFs of IppInitializeTimerManager
 * Callers:
 *     NlStartup
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 IppInitializeTimerManager()
{
  unsigned int v0; // edi
  __int64 MaximumProcessorCount; // rbx
  __int64 v2; // r8

  v0 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  KeInitializeSpinLock(&IppTimerLock);
  IppTimerRescheduleCount = 0;
  IppTimerAperiodicMode = 1;
  IppTimerRescheduleInProgress = 0;
  IppTimerStopped = 0;
  IppTimerInitialWakeupComplete = 0;
  IppTimerNextExpirationTick = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  IppTimerProtocolTimersProcessed = 0;
  IppTimerExpirations = 0;
  IppTimerSpuriousExpirations = 0;
  IppTimerForcedRescheduleEpisodes = 0;
  IppTimerLastTimerFiredInterruptTime = 0LL;
  IppTimerNextExpirationInterruptTime = 0LL;
  IppTimerLastSetUnbiasedInterruptTime = 0LL;
  IppTimerLastSetDueTime = 0LL;
  IppTimerRescheduleCountDueToTimerRebasing = 0;
  IppPerProcessorCounts = ExAllocatePool2(POOL_FLAG_NON_PAGED, 12 * MaximumProcessorCount, 'ttpI');
  if ( !IppPerProcessorCounts )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v2,
        L"per-processor counts (IPNG)");
    }
    return (unsigned int)-1073741670;
  }
  return v0;
}
