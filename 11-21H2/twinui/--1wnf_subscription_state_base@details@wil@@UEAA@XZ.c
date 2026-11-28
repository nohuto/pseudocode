/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ @ 0x1801464CC
 * Callers:
 *     _wil::details::wnf_array_subscription_state_unsigned_short_::wnf_array_subscription_state_unsigned_short__::_1_::dtor$0 @ 0x1800DC333 (_wil--details--wnf_array_subscription_state_unsigned_short_--wnf_array_subscription_state_unsign.c)
 *     _wil::details::wnf_subscription_state__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_::wnf_subscription_state__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA__::_1_::dtor$0 @ 0x1801461BE (_wil--details--wnf_subscription_state__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_--wnf_subscriptio.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(
        wil::details::wnf_subscription_state_base *this,
        __int64 a2)
{
  *(_QWORD *)this = &wil::details::wnf_subscription_state_base::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>(
    (__int64 *)this + 1,
    a2);
}
