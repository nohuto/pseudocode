/*
 * XREFs of PciDiagInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     SleepstudyHelperCreateLibrary
 */

__int64 PciDiagInitialize()
{
  EtwRegister(&PCI_ETW_PROVIDER, (PETWENABLECALLBACK)PciDiagTraceControlCallback, 0LL, &PciDiagHandle);
  if ( SleepstudyHelperCreateLibrary() >= 0 )
  {
    PcipSleepstudyRebuildWorkItem.Parameter = 0LL;
    PcipSleepstudyRebuildWorkItem.List.Flink = 0LL;
    PcipSleepstudyRebuildWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PciDiagRebuildSleepstudyTreeWorker;
    if ( (int)ExSubscribeWnfStateChange(
                (__int64)&PcipDiagConstraintsInitializedWnfSubscription,
                (__int64)&WNF_PO_DRIPS_DEVICE_CONSTRAINTS_REGISTERED,
                1LL,
                0LL,
                (__int64)PciDiagWnfCallback,
                0LL) >= 0 )
    {
      PcipDiagConstraintsInitializedWnfSubscriptionInitialized = 1;
    }
    if ( (int)ExSubscribeWnfStateChange(
                (__int64)&PcipDiagConstraintsUpdatedWnfSubscription,
                (__int64)&WNF_PO_DRIPS_DEVICE_CONSTRAINTS_UPDATED,
                1LL,
                0LL,
                (__int64)PciDiagWnfCallback,
                0LL) >= 0 )
    {
      PcipDiagConstraintsUpdatedWnfSubscriptionInitialized = 1;
    }
  }
  return 0LL;
}
