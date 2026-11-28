/*
 * XREFs of IppInitializeTimerManager @ 0x1C00BCF6C
 * Callers:
 *     NlStartup @ 0x1C0271C88 (NlStartup.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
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
  IppTimerNextExpirationTick = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppTimerProtocolTimersProcessed = 0;
  IppTimerExpirations = 0;
  IppTimerSpuriousExpirations = 0;
  IppTimerForcedRescheduleEpisodes = 0;
  IppTimerLastTimerFiredInterruptTime = 0LL;
  IppTimerNextExpirationInterruptTime = 0LL;
  IppTimerLastSetUnbiasedInterruptTime = 0LL;
  IppTimerLastSetDueTime = 0LL;
  IppTimerRescheduleCountDueToTimerRebasing = 0;
  IppPerProcessorCounts = (PVOID)ExAllocatePool2(64LL, 12 * MaximumProcessorCount, 1953787977LL);
  if ( !IppPerProcessorCounts )
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v2,
        L"per-processor counts (IPNG)");
    return (unsigned int)-1073741670;
  }
  return v0;
}
