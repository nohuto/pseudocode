/*
 * XREFs of ??1slim_lock_guard@winrt@@QEAA@XZ @ 0x1801402F4
 * Callers:
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::Completed_::_1_::dtor$0 @ 0x18026CAF2 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyn.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::ErrorCode_::_1_::dtor$0 @ 0x18026CF73 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_18026CF73.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::unhandled_exception_::_1_::dtor$0 @ 0x18026D14E (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_18026D14E.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool___::GetResults_::_1_::dtor$0 @ 0x18026D160 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_18026D160.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::slim_lock_guard::~slim_lock_guard(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive_0(*this);
}
