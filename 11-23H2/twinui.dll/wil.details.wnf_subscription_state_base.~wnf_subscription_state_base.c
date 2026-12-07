/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ
 * Callers:
 *     _wil::details::wnf_subscription_state___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_::wnf_subscription_state___MIDL___MIDL_itf_rmuiapi_0000_0000_0001__::_1_::dtor$0
 *     _wil::details::wnf_subscription_state__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_::wnf_subscription_state__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA__::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(
        wil::details::wnf_subscription_state_base *this)
{
  *(_QWORD *)this = &wil::details::wnf_subscription_state_base::`vftable';
  if ( *((_QWORD *)this + 1) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  }
}
