/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ @ 0x180177C50
 * Callers:
 *     _wil::details::wnf_subscription_state___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_::wnf_subscription_state___MIDL___MIDL_itf_rmuiapi_0000_0000_0001__::_1_::dtor$0 @ 0x1800F5CF4 (_wil--details--wnf_subscription_state___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_--wnf_subscriptio.c)
 *     _wil::details::wnf_subscription_state__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_::wnf_subscription_state__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA__::_1_::dtor$0 @ 0x1801778C6 (_wil--details--wnf_subscription_state__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_--wnf_subscriptio.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(
        wil::details::wnf_subscription_state_base *this)
{
  __int64 v1; // rcx

  *(_QWORD *)this = &wil::details::wnf_subscription_state_base::`vftable';
  v1 = *((_QWORD *)this + 1);
  if ( v1 )
    RtlUnsubscribeWnfNotificationWaitForCompletion(v1);
}
