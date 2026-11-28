/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x18000F5D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x1801557AC (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_18044F420);
  qword_18044F468 = 0LL;
  wil::details_abi::SubscriptionList::SubscriptionList((wil::details_abi::SubscriptionList *)&unk_18044F470);
  qword_18044F4D8 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_18044F4B8 = 0LL;
  xmmword_18044F4C8 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
