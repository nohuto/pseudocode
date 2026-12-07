/*
 * XREFs of ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z
 *     ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z
 *     wil_details_RtlRegisterFeatureConfigurationChangeNotification
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **this,
        struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  __int64 v7; // r8

  if ( a3 == (void (*)(void *))-1LL )
  {
    wil::details::FeatureStateManager::SubscribeToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2);
  }
  else
  {
    *this = 0LL;
    if ( wil::details::g_featureStateManager )
    {
      AcquireSRWLockExclusive(&stru_1808269B0);
      if ( qword_180826A20
        || (qword_180826A20 = 0LL,
            !(unsigned int)wil_details_RtlRegisterFeatureConfigurationChangeNotification(
                             (__int64)_lambda_1ad7ecfab602a777ecf020873216a663_::_lambda_invoker_cdecl_,
                             (__int64)&wil::details::g_featureStateManager,
                             v7,
                             (__int64)&qword_180826A20,
                             (__int64)&stru_1808269B0)) )
      {
        wil::details_abi::SubscriptionList::SubscribeUnderLock(
          (wil::details_abi::SubscriptionList *)&stru_1808269D8,
          this,
          (void (*)(void *))a2,
          a3);
      }
      ReleaseSRWLockExclusive(&stru_1808269B0);
    }
  }
}
