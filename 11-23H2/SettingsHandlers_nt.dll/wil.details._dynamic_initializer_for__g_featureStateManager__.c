/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__
 * Callers:
 *     <none>
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ
 *     atexit
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_18037A1B8);
  qword_18037A200 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_18037A208);
  qword_18037A270 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_18037A250 = 0LL;
  xmmword_18037A260 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
