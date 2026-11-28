/*
 * XREFs of ??$load_runtime_function@P6AHHHPEAX@_EP6AHHH0@_E@impl@winrt@@YAXPEBGPEBDAEAP6AHHHPEAX@_EP6AHHH2@_E@Z @ 0x18013A524
 * Callers:
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncOperationCompletedHandler_winrt::Windows::Management::Deployment::PackageVolume__winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Management::Deployment::PackageVolume__LockScreenWidgetPackageHelperBase___::promise_type_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Management::Deployment::PackageVolume__void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::catch$6 @ 0x18026C1E5 (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncOperationCompletedHandler_win_ea_18026C1E5.c)
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool__winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__LockScreenWidgetPackageHelperBase___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::catch$6 @ 0x18026C276 (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncOperationCompletedHandler_boo_ea_18026C276.c)
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool__winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__LockScreenWidgetPackageHelperBase___winrt::Windows::Management::Deployment::PackageVolume_::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::catch$6 @ 0x18026C2F5 (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncOperationCompletedHandler_boo_ea_18026C2F5.c)
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncActionCompletedHandler_winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_LockScreenWidgetPackageHelperBase___winrt::hstring_winrt::hstring_winrt::Windows::ApplicationModel::PackageVersion_std::function_void___cdecl(winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&)__std::function_void___cdecl(winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_const_&)___::promise_type_winrt::Windows::Foundation::IAsyncAction_void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::catch$6 @ 0x18026C386 (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncActionCompletedHandler_winrt-_ea_18026C386.c)
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncActionCompletedHandler_winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::PersonalizePreview___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncAction_void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::catch$6 @ 0x18026F972 (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncActionCompletedHandler_winrt-_ea_18026F972.c)
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncActionCompletedHandler_winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::TextInput_PreviewControl___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncAction_void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::catch$6 @ 0x180270291 (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncActionCompletedHandler_winrt-_ea_180270291.c)
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncActionCompletedHandler_winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Foundation::Size_::promise_type_winrt::Windows::Foundation::IAsyncAction_void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::catch$6 @ 0x180271283 (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncActionCompletedHandler_winrt-_ea_180271283.c)
 *     _winrt::impl::invoke_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool__winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncOperation_bool__SystemSettings::Personalization::SaveCustomThemeHelper___::promise_type_winrt::Windows::Foundation::IAsyncOperation_bool__void__enum_winrt::Windows::Foundation::AsyncStatus__::_1_::catch$6 @ 0x180272735 (_winrt--impl--invoke_winrt--Windows--Foundation--AsyncOperationCompletedHandler_boo_ea_180272735.c)
 * Callees:
 *     LoadLibraryW_0 @ 0x18000D8CC (LoadLibraryW_0.c)
 *     WINRT_IMPL_GetProcAddress @ 0x18000D914 (WINRT_IMPL_GetProcAddress.c)
 */

void __fastcall ___load_runtime_function_P6AHHHPEAX__EP6AHHH0__E_impl_winrt__YAXPEBGPEBDAEAP6AHHHPEAX__EP6AHHH2__E_Z(
        __int64 a1,
        __int64 a2,
        FARPROC *a3)
{
  HMODULE LibraryW_0; // rax
  FARPROC ProcAddress; // rax

  if ( !*a3 )
  {
    LibraryW_0 = LoadLibraryW_0(L"combase.dll");
    ProcAddress = WINRT_IMPL_GetProcAddress(LibraryW_0, "RoTransformError");
    *a3 = ProcAddress;
    if ( !ProcAddress )
      *a3 = (FARPROC)winrt::impl::fallback_RoTransformError;
  }
}
