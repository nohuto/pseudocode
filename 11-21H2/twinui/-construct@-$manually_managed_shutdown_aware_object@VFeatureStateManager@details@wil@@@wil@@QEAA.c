/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800873F4
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180001180 (wil--details--_dynamic_initializer_for__g_featureStateManager__.c)
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x1800874D8 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::construct()
{
  __int64 result; // rax

  unk_180550088 = 0;
  qword_180550090 = 0LL;
  qword_180550050 = (__int64)"WilStaging_02";
  wil::details::g_featureStateManager = 0;
  xmmword_180550058 = 0LL;
  *(_OWORD *)&stru_180550068.Ptr = 0LL;
  xmmword_180550078 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_180550098);
  result = wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1805500E0);
  qword_180550148 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_180550128 = 0LL;
  xmmword_180550138 = 0LL;
  return result;
}
