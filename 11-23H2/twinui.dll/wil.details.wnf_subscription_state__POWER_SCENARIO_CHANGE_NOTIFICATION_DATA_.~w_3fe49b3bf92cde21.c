/*
 * XREFs of ??1?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@UEAA@XZ
 * Callers:
 *     ??_E?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z
 */

void **__fastcall wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>::~wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
        _QWORD *a1)
{
  void **result; // rax

  *a1 = &wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
    a1 + 1,
    0LL);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)(a1 + 2));
  result = &wil::details::wnf_subscription_state_base::`vftable';
  *a1 = &wil::details::wnf_subscription_state_base::`vftable';
  if ( a1[1] )
  {
    return (void **)RtlUnsubscribeWnfNotificationWaitForCompletion();
  }
  return result;
}
