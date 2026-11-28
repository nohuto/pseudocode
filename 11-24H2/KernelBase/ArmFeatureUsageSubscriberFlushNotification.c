/*
 * XREFs of ArmFeatureUsageSubscriberFlushNotification @ 0x180064A00
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180064FA4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x180065470 (--$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_t@V-.c)
 */

void __fastcall ArmFeatureUsageSubscriberFlushNotification(wil *a1)
{
  if ( wil::details::g_featureStateManager )
  {
    if ( !wil::ProcessShutdownInProgress(a1) )
    {
      RtlAcquireSRWLockExclusive(&stru_1803AF540);
      wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
        &unk_1803AF550,
        &unk_1803AF561,
        &wil::details::g_featureStateManager);
      RtlReleaseSRWLockExclusive(&stru_1803AF540);
    }
  }
}
