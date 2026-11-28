/*
 * XREFs of ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x14002F5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z @ 0x14002F700 (-SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPT.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1400300CC (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ @ 0x14003025C (-EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x14003043C (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     wil_details_RtlRegisterFeatureConfigurationChangeNotification @ 0x140046624 (wil_details_RtlRegisterFeatureConfigurationChangeNotification.c)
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
      && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
    {
      AcquireSRWLockExclusive(&stru_1400E42C8);
      wil::details::FeatureStateManager::EnsureSubscribedToProcessWideUsageFlushUnderLock((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
      wil::details_abi::SubscriptionList::SubscribeUnderLock(
        (wil::details_abi::SubscriptionList *)&stru_1400E4340,
        this,
        (void (*)(void *))a2,
        0LL);
      if ( *this )
        *this = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)*this | 0x80000000);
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
                           _lambda_1ad7ecfab602a777ecf020873216a663_::_lambda_invoker_cdecl_,
                           &wil::details::g_featureStateManager,
                           v7,
                           &qword_1400E4338)) )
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
