/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ
 * Callers:
 *     _wil::details::wnf_subscription_state_WNF_AUDIO_ORIENTATION_STATE_::wnf_subscription_state_WNF_AUDIO_ORIENTATION_STATE__::_1_::dtor$0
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
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v1);
  }
}
