/*
 * XREFs of winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::_root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_ @ 0x18013C038
 * Callers:
 *     winrt::implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_ @ 0x18013BFB4 (winrt--implements__anonymous_namespace_--AccountStatusMonitor_winrt--Windows--Foundation--IInspe.c)
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::_promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_ @ 0x18013BFF8 (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_18013BFF8.c)
 *     _anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor @ 0x18013C094 (_anonymous_namespace_--AccountStatusMonitor--_AccountStatusMonitor.c)
 * Callees:
 *     ?subtract_reference@?$root_implements@U?$key_value_pair@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@@impl@winrt@@IEAAIXZ @ 0x180133FDC (-subtract_reference@-$root_implements@U-$key_value_pair@U-$IKeyValuePair@W4WallpaperAttribute@De.c)
 */

__int64 __fastcall winrt::impl::root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_::_root_implements__anonymous_namespace_::AccountStatusMonitor_winrt::Windows::Foundation::IInspectable_(
        __int64 a1)
{
  winrt::impl::root_implements<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>::subtract_reference(a1);
  return winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}
