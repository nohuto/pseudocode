/*
 * XREFs of ?Destroy@LauncherContract@@UEAAXXZ @ 0x180084EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180038800 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ?UnregisterContract@LauncherContract@@AEAAJXZ @ 0x180084F1C (-UnregisterContract@LauncherContract@@AEAAJXZ.c)
 */

void __fastcall LauncherContract::Destroy(LauncherContract *this)
{
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (void (__fastcall ****)(_QWORD, __int64))this + 7,
    0LL);
  LauncherContract::UnregisterContract(this);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 11);
}
