/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___::_CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___ @ 0x1800B4650
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___::_scalar_deleting_destructor_ @ 0x1800B48F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___--_scala.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180037464 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___::_CTaskWrapper__lambda_de249b772af4dcf941c8972c2c6ecfd0___(
        __int64 a1,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
    (wil::details **)(a1 + 16),
    a2);
  *(_DWORD *)(a1 + 12) = -1073741823;
}
