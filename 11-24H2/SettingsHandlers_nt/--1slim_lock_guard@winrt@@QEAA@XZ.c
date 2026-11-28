/*
 * XREFs of ??1slim_lock_guard@winrt@@QEAA@XZ @ 0x1801261D0
 * Callers:
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::Completed_::_1_::dtor$0 @ 0x1802BD204 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyn.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::ErrorCode_::_1_::dtor$0 @ 0x1802BD216 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_1802BD216.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults_::_1_::dtor$0 @ 0x1802BD295 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyncActi.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void_::unhandled_exception_::_1_::dtor$0 @ 0x1802BDA04 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_1802BDA04.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool___::GetResults_::_1_::dtor$0 @ 0x1802C0D0E (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_1802C0D0E.c)
 *     _winrt::event_winrt::delegate_bool___::add_agile_::_1_::dtor$2 @ 0x1802C4035 (_winrt--event_winrt--delegate_bool___--add_agile_--_1_--dtor$2.c)
 *     _winrt::event_winrt::delegate_bool___::remove_::_1_::dtor$1 @ 0x1802C4102 (_winrt--event_winrt--delegate_bool___--remove_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::slim_lock_guard::~slim_lock_guard(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive_0(*this);
}
