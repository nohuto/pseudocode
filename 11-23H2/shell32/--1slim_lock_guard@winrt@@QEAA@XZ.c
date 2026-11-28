/*
 * XREFs of ??1slim_lock_guard@winrt@@QEAA@XZ @ 0x18012F158
 * Callers:
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__DragTrayShellHostHandler___IDataObject___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::Completed_::_1_::dtor$0 @ 0x180130684 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyn.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_DragTrayShellHostHandler___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Completed_::_1_::dtor$0 @ 0x180130744 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_180130744.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::ErrorCode_::_1_::dtor$0 @ 0x18013095E (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_18013095E.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool___::GetResults_::_1_::dtor$1 @ 0x180130D19 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_180130D19.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_DragTrayShellHostHandler___::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults_::_1_::dtor$1 @ 0x180130DC8 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyncActi.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::unhandled_exception_::_1_::dtor$0 @ 0x180134E6C (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_180134E6C.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::Completed_::_1_::dtor$0 @ 0x180144140 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_180144140.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::Completed_::_1_::dtor$0 @ 0x180144200 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_180144200.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::ErrorCode_::_1_::dtor$0 @ 0x180144266 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_180144266.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults_::_1_::dtor$1 @ 0x180144E78 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_180144E78.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception_::_1_::dtor$0 @ 0x180146D50 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_180146D50.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::slim_lock_guard::~slim_lock_guard(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive_0(*this);
}
