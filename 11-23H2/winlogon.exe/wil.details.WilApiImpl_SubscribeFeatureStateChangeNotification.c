/*
 * XREFs of ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 *     wil_details_RtlRegisterFeatureConfigurationChangeNotification
 */

void __fastcall wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  __int64 v7; // r8

  *this = 0LL;
  if ( a3 == (void (*)(void *))-1LL )
  {
    if ( wil::details::g_featureStateManager
      && !wil::ProcessShutdownInProgress((wil *)this)
      && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)&wil::details::g_featureStateManager) )
    {
      AcquireSRWLockExclusive(&stru_1400E42C8);
      wil::details::FeatureStateManager::EnsureSubscribedToProcessWideUsageFlushUnderLock((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
      wil::details_abi::SubscriptionList::SubscribeUnderLock(
        (wil::details_abi::SubscriptionList *)&stru_1400E4340,
        this,
        (void (*)(void *))a2,
        0LL);
      if ( *this )
      {
        *this = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)*this | 0x80000000);
      }
LABEL_7:
      ReleaseSRWLockExclusive(&stru_1400E42C8);
    }
  }
  else if ( wil::details::g_featureStateManager )
  {
    AcquireSRWLockExclusive(&stru_1400E42C8);
    if ( qword_1400E4338
      || (qword_1400E4338 = 0LL,
          !(unsigned int)wil_details_RtlRegisterFeatureConfigurationChangeNotification(
                           (__int64)_lambda_1ad7ecfab602a777ecf020873216a663_::_lambda_invoker_cdecl_,
                           (__int64)&wil::details::g_featureStateManager,
                           v7,
                           (__int64)&qword_1400E4338)) )
    {
      wil::details_abi::SubscriptionList::SubscribeUnderLock(
        (wil::details_abi::SubscriptionList *)&unk_1400E42F0,
        this,
        (void (*)(void *))a2,
        a3);
    }
    goto LABEL_7;
  }
}
