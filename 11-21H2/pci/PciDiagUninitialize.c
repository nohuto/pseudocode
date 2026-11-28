/*
 * XREFs of PciDiagUninitialize @ 0x1C006B908
 * Callers:
 *     PciDriverUnload @ 0x1C0071370 (PciDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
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
    if ( qword_1C003BBB0 )
      qword_1C003BBB0();
    *((_QWORD *)&WPP_MAIN_CB.Reserved + 1) = 0LL;
  }
  return EtwUnregister((REGHANDLE)WPP_MAIN_CB.Reserved);
}
