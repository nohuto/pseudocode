/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800BDA1C
 * Callers:
 *     WilInitialize @ 0x18003461C (WilInitialize.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x1800BB434 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  _RTL_CRITICAL_SECTION *result; // rax

  word_18033AA90 = 0;
  qword_18033AA98 = 0LL;
  qword_18033AA58 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  unk_18033AA60 = 0LL;
  xmmword_18033AA70 = 0LL;
  xmmword_18033AA80 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_18033AAA0);
  result = wil::details_abi::SubscriptionList::SubscriptionList(&stru_18033AAE8);
  qword_18033AB50 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_18033AB30 = 0LL;
  xmmword_18033AB40 = 0LL;
  return result;
}
