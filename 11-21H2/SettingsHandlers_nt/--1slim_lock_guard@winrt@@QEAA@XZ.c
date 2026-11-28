/*
 * XREFs of ??1slim_lock_guard@winrt@@QEAA@XZ @ 0x18012AED8
 * Callers:
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::PersonalizePreview___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::ErrorCode_::_1_::dtor$0 @ 0x18024304D (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyn.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::PersonalizePreview___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception_::_1_::dtor$0 @ 0x1802430E7 (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_1802430E7.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::PersonalizePreview___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncAction_::put_Completed_::_1_::dtor$0 @ 0x180243330 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_180243330.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::slim_lock_guard::~slim_lock_guard(PSRWLOCK *this)
{
  ReleaseSRWLockExclusive_0(*this);
}
