/*
 * XREFs of ??_E?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@UEAAPEAXI@Z @ 0x1800E3B70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@UEAA@XZ @ 0x1800E3550 (--1-$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x18016D350 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall wil::details::wnf_subscription_state<fc::on_last_process_promotion_payload>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  unsigned __int64 v4; // rdx

  wil::details::wnf_subscription_state<fc::on_last_process_promotion_payload>::~wnf_subscription_state<fc::on_last_process_promotion_payload>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, v4);
  return a1;
}
