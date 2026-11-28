/*
 * XREFs of ??1?$producer_ref@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x18013F768
 * Callers:
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Management::Deployment::PackageVolume__winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Management::Deployment::PackageVolume__LockScreenWidgetPackageHelperBase___::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Management::Deployment::PackageVolume__void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::dtor$0 @ 0x18026C1D3 (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncOperationCompletedHandler_winrt--Windows--.c)
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool__winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::dtor$0 @ 0x18026C264 (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncOperationCompletedHandler_bool__winrt--imp.c)
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncActionCompletedHandler_winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncAction_void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::dtor$0 @ 0x18026C374 (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncActionCompletedHandler_winrt--impl--promis.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::producer_ref<winrt::Windows::Foundation::IAsyncOperation<bool>>::~producer_ref<winrt::Windows::Foundation::IAsyncOperation<bool>>(
        _QWORD *a1)
{
  *a1 = 0LL;
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(a1);
}
