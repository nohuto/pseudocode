/*
 * XREFs of _anonymous_namespace_::TryGetDashboardPackageName_0
 * Callers:
 *     ?StartSwipe@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAJIUtagPOINT@@@Z
 *     ?ToggleDashboardVisibility@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ToggleDashboardVisibilityAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?PackageFullName@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension@UIAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=3
void **__fastcall anonymous_namespace_::TryGetDashboardPackageName_0(void **a1, __int64 *a2)
{
  winrt::hstring *v4; // rax
  unsigned __int16 *v5; // rax
  unsigned __int64 v6; // r8
  volatile signed __int32 *v8; // [rsp+60h] [rbp+18h] BYREF

  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = (void *)7;
  *(_WORD *)a1 = 0;
  if ( *a2 )
  {
    v4 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtension>::PackageFullName(
                             a2,
                             &v8);
    v5 = (unsigned __int16 *)winrt::hstring::c_str(v4);
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( v5[v6] );
    std::wstring::assign(a1, v5, v6);
    winrt::hstring::~hstring(&v8);
  }
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)a2);
  return a1;
}
