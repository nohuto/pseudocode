/*
 * XREFs of ??1slim_lock_guard@winrt@@QEAA@XZ @ 0x18012E358
 * Callers:
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__DragTrayShellHostHandler___IDataObject___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::Completed_::_1_::dtor$0 @ 0x18012F884 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyn.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_DragTrayShellHostHandler___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Completed_::_1_::dtor$0 @ 0x18012F944 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_18012F944.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::ErrorCode_::_1_::dtor$0 @ 0x18012FB5E (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_18012FB5E.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool___::GetResults_::_1_::dtor$1 @ 0x18012FF19 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_18012FF19.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_DragTrayShellHostHandler___::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults_::_1_::dtor$1 @ 0x18012FFC8 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyncActi.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::unhandled_exception_::_1_::dtor$0 @ 0x18013409C (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_18013409C.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::Completed_::_1_::dtor$0 @ 0x180143630 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_180143630.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Completed_::_1_::dtor$0 @ 0x1801436F0 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_1801436F0.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::ErrorCode_::_1_::dtor$0 @ 0x180143756 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_180143756.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults_::_1_::dtor$1 @ 0x180144368 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_180144368.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception_::_1_::dtor$0 @ 0x180146240 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_180146240.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::slim_lock_guard::~slim_lock_guard(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive_0(*this);
}
