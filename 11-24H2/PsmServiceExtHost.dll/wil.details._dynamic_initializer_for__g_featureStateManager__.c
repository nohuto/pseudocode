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
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_1800E95C8);
  qword_1800E9610 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList(&stru_1800E9618);
  qword_1800E9680 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_1800E9660 = 0LL;
  xmmword_1800E9670 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
