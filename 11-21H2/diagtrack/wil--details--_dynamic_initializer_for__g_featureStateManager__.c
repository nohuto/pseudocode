/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x18000F8B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18016E00C (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1803FB478);
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_1803FB4C0);
  qword_1803FB528 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_1803FB508 = 0LL;
  xmmword_1803FB518 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
