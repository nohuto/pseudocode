/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ
 */

_RTL_CRITICAL_SECTION *wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  _RTL_CRITICAL_SECTION *result; // rax

  word_1400D05B8 = 0;
  qword_1400D0580 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  xmmword_1400D0588 = 0LL;
  *(_OWORD *)&stru_1400D0598.Ptr = 0LL;
  xmmword_1400D05A8 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_1400D05C0);
  qword_1400D0608 = 0LL;
  result = wil::details_abi::SubscriptionList::SubscriptionList(&stru_1400D0610);
  qword_1400D0678 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_1400D0658 = 0LL;
  xmmword_1400D0668 = 0LL;
  return result;
}
