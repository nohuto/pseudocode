/*
 * XREFs of _anonymous_namespace_::TryGetDashboardPackageName
 * Callers:
 *     ?StartSwipe@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJIUtagPOINT@@@Z
 *     ?ToggleDashboardVisibility@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 * Callees:
 *     ??$call@AEAV_lambda_6d00043e8e6068abd62a830dd09eee93_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6d00043e8e6068abd62a830dd09eee93_@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Find@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBW4AppExtensionOptions@AppExtensions@ApplicationModel@WindowsUdk@3@@Z
 *     ?PackageFullName@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension@UIAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=5
void __fastcall anonymous_namespace_::TryGetDashboardPackageName(_QWORD *a1)
{
  _WORD *v2; // rax
  void (__fastcall ***v3)(_QWORD, __int64 *, __int64 *); // rcx
  unsigned __int64 v4; // rdi
  winrt::hstring *v5; // rax
  unsigned __int16 *v6; // rax
  _QWORD *v7[2]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v8[6]; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+90h] [rbp+28h] BYREF
  __int64 v10; // [rsp+98h] [rbp+30h] BYREF
  volatile signed __int32 *v11; // [rsp+A0h] [rbp+38h] BYREF
  volatile signed __int32 *v12; // [rsp+A8h] [rbp+40h] BYREF

  v2 = a1;
  if ( a1[3] >= 8uLL )
  {
    v2 = (_WORD *)*a1;
  }
  a1[2] = 0LL;
  *v2 = 0;
  v9 = 8;
  v8[0] = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v11, L"com.microsoft.windows.extension.dashboard");
  v7[0] = v8;
  v7[1] = &v9;
  _InterlockedIncrement64(&qword_18098E268);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
  {
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::Find(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
      &v10,
      v8,
      &v9);
    v4 = -1LL;
    _InterlockedAdd64(&qword_18098E268, 0xFFFFFFFFFFFFFFFFuLL);
  }
  else
  {
    v4 = -1LL;
    _InterlockedAdd64(&qword_18098E268, 0xFFFFFFFFFFFFFFFFuLL);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_6d00043e8e6068abd62a830dd09eee93_ &>(
      v3,
      &v10,
      v7);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
  if ( v10 )
  {
    v5 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtension>::PackageFullName(
                             &v10,
                             &v12);
    v6 = (unsigned __int16 *)winrt::hstring::c_str(v5);
    do
    {
      ++v4;
    }
    while ( v6[v4] );
    std::wstring::assign((void **)a1, v6, v4);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  }
  if ( v10 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v10);
  }
}
