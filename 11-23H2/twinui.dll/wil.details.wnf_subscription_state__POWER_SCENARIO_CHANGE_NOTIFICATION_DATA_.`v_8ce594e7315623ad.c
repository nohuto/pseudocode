/*
 * XREFs of ??_E?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@UEAA@XZ
 */

_QWORD *__fastcall wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>::~wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
