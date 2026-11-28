/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ @ 0x180418D64
 * Callers:
 *     ??1?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ @ 0x18013C058 (--1-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ.c)
 *     _wil::details::wnf_subscription_state_CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA_::wnf_subscription_state_CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA__::_1_::dtor$0 @ 0x180418AE2 (_wil--details--wnf_subscription_state_CPinnedPeopleList--PINNED_PEOPLE_CHANGED_DATA_--wnf_subscr.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(
        wil::details::wnf_subscription_state_base *this)
{
  *(_QWORD *)this = &wil::details::wnf_subscription_state_base::`vftable';
  if ( *((_QWORD *)this + 1) )
    RtlUnsubscribeWnfNotificationWaitForCompletion();
}
