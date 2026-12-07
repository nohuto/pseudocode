/*
 * XREFs of PciDiagUninitialize
 * Callers:
 *     PciDriverUnload
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS PciDiagUninitialize()
{
  if ( PcipDiagConstraintsUpdatedWnfSubscriptionInitialized )
  {
    ExUnsubscribeWnfStateChange(PcipDiagConstraintsUpdatedWnfSubscription);
    PcipDiagConstraintsUpdatedWnfSubscriptionInitialized = 0;
  }
  if ( PcipDiagConstraintsInitializedWnfSubscriptionInitialized )
  {
    ExUnsubscribeWnfStateChange(PcipDiagConstraintsInitializedWnfSubscription);
    PcipDiagConstraintsInitializedWnfSubscriptionInitialized = 0;
  }
  if ( PcipSleepstudyLibraryHandle )
  {
    if ( qword_1C003FB80 )
    {
      qword_1C003FB80();
    }
    PcipSleepstudyLibraryHandle = 0LL;
  }
  return EtwUnregister(PciDiagHandle);
}
