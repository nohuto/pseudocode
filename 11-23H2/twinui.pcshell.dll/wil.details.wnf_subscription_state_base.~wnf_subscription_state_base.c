/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ
 * Callers:
 *     _wil::details::wnf_subscription_state_bool_::wnf_subscription_state_bool__::_1_::dtor$0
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
