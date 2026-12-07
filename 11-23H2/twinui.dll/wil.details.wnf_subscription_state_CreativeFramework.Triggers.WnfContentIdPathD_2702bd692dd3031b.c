/*
 * XREFs of ??_E?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@UEAA@XZ
 */

_QWORD *__fastcall wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::~wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
