/*
 * XREFs of ??1?$producer_ref@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x18012E0FC
 * Callers:
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncActionCompletedHandler_winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_DragTrayShellHostHandler___::promise_type_winrt::Windows::Foundation::IAsyncAction_void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::dtor$0 @ 0x18012D4A9 (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncActionCompletedHandler_winrt--impl--promis.c)
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncActionCompletedHandler_winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::dtor$0 @ 0x18013B781 (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncActionCompletedHandler_winrt-_ea_18013B781.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::producer_ref<winrt::Windows::Foundation::IAsyncAction>::~producer_ref<winrt::Windows::Foundation::IAsyncAction>(
        __int64 *a1)
{
  *a1 = 0LL;
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(a1);
}
