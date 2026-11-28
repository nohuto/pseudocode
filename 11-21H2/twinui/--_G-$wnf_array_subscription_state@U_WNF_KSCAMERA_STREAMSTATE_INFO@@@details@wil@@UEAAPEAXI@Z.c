/*
 * XREFs of ??_G?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAAPEAXI@Z @ 0x180014F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAA@XZ @ 0x180014FC0 (--1-$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@UEAA@XZ.c)
 */

void *__fastcall wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::~wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
