/*
 * XREFs of PciDiagUninitialize @ 0x1C006CC78
 * Callers:
 *     PciDriverUnload @ 0x1C0074F60 (PciDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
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
  if ( *((_QWORD *)&WPP_MAIN_CB.Reserved + 1) )
  {
    if ( qword_1C003FB80 )
      qword_1C003FB80();
    *((_QWORD *)&WPP_MAIN_CB.Reserved + 1) = 0LL;
  }
  return EtwUnregister((REGHANDLE)WPP_MAIN_CB.Reserved);
}
