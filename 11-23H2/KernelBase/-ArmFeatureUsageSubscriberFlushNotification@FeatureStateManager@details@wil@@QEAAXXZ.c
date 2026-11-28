/*
 * XREFs of ?ArmFeatureUsageSubscriberFlushNotification@FeatureStateManager@details@wil@@QEAAXXZ @ 0x180005334
 * Callers:
 *     ArmFeatureUsageSubscriberFlushNotification @ 0x180005320 (ArmFeatureUsageSubscriberFlushNotification.c)
 *     wil_details_RecordFeatureUsageReporting @ 0x1800B68F0 (wil_details_RecordFeatureUsageReporting.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180041BD4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180068238 (--1last_error_context@wil@@QEAA@XZ.c)
 *     CreateThreadpoolTimer @ 0x180073270 (CreateThreadpoolTimer.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800732A8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x1800732F0 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18012C068 (--0last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::FeatureStateManager::ArmFeatureUsageSubscriberFlushNotification(char *pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  if ( *pv && !wil::ProcessShutdownInProgress((wil *)pv) )
  {
    wil::AcquireSRWLockExclusive(&SRWLock, pv + 32);
    if ( !pv[65] )
    {
      if ( !*((_QWORD *)pv + 6) )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v3);
        ThreadpoolTimer = CreateThreadpoolTimer(
                            _lambda_2dc8c16b065ff3f125398c2fa221b2b5_::_lambda_invoker_cdecl_,
                            pv,
                            0LL);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::RtlThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
          pv + 48,
          ThreadpoolTimer);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v3);
      }
      wil::details::EnsureCoalescedTimer_SetTimer(pv + 48, pv + 65, 300000LL);
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
}
