/*
 * XREFs of ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x180065470
 * Callers:
 *     wil_details_RecordFeatureUsageReportingUm @ 0x1800637E0 (wil_details_RecordFeatureUsageReportingUm.c)
 *     ArmFeatureUsageSubscriberFlushNotification @ 0x180064A00 (ArmFeatureUsageSubscriberFlushNotification.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800638AC (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x180063930 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     CreateThreadpoolTimer @ 0x1800639A0 (CreateThreadpoolTimer.c)
 */

void __fastcall wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
        _TP_TIMER **a1,
        _BYTE *a2,
        void *a3)
{
  ULONG LastErrorValue; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax

  if ( !*a2 )
  {
    if ( !*a1 )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)_lambda_2dc8c16b065ff3f125398c2fa221b2b5_::_lambda_invoker_cdecl_,
                          a3,
                          0LL);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::RtlThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        a1,
        ThreadpoolTimer);
      RtlSetLastWin32Error(LastErrorValue);
    }
    wil::details::EnsureCoalescedTimer_SetTimer(a1, a2, 300000LL);
  }
}
