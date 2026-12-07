/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?RecalculateDesktopName@VirtualDesktopAcessibility@@AEAAJ_N@Z
 *     ?SetDesktopWallpaperInternal@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 *     __anonymous_namespace_::GetDefaultVirtualDesktopName_::_1_::dtor$1
 *     __LogEventWithViewHostItemData___::_1_::dtor$0
 *     _CVirtualDesktopManager::IsNewWallpaper_::_1_::dtor$1
 *     _CVirtualDesktopManager::SetDesktopWallpaperInternal_::_1_::dtor$0
 *     _CVirtualDesktopManager::SwitchDesktopInternalPrivate_::_1_::dtor$10
 *     _CVirtualDesktopManager::SwitchDesktopInternalPrivate_::_1_::dtor$8
 *     _CVirtualDesktopManager::SwitchDesktopInternalPrivate_::_1_::dtor$9
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$18
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$19
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$20
 *     _KioskPositioner::LoadAssignedAccessConfiguration_::_1_::dtor$9
 *     _KioskPositioner::LoadShellLauncherConfiguration_::_1_::dtor$4
 *     _PenWorkspace::Discover::RecentAppsCache::LoadOEMApps_::_1_::dtor$6
 *     _PenWorkspace::Discover::RecentAppsCache::LoadOEMApps_::_1_::dtor$7
 *     _Utils::ProtocolLauncher::CreateInstance_::_1_::dtor$6
 *     _Utils::ProtocolLauncher::CreateInstance_::_1_::dtor$7
 *     _VirtualDesktopAcessibility::RecalculateDesktopName_::_1_::dtor$4
 *     _wil::make_unique_string_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t________::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::TabProxyWindow::GetIconFromGlyphForSize_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::implementation::TabProxyWindow::GetIconFromGlyphForSize_::_1_::dtor$1
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_ResumeCoro$1_::_1_::dtor$2
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_ResumeCoro$1_::_1_::dtor$3
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_ResumeCoro$1_::_1_::dtor$4
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::LaunchSnappedWindowsInternalAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(
        HSTRING *a1)
{
  HSTRING v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
  {
    return WindowsDeleteString(v1);
  }
  return result;
}
