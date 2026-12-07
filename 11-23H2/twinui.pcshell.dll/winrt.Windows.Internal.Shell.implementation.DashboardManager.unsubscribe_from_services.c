/*
 * XREFs of ?unsubscribe_from_services@DashboardManager@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0IViewWrapper@ViewManagerInterop@Shell@Internal@Windows@winrt@@QEAA@$$T@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??4IInspectable@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?reset@?$com_ptr_t@UIImmersiveWindowMessageService@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?UnsubscribeFromDaSettingChanged@DashboardTaskbarSettings@@YAXAEBUIInspectable@Foundation@Windows@winrt@@Uevent_token@5@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::unsubscribe_from_services(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this,
        struct IServiceProvider *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 176);
  if ( *((_DWORD *)this + 46) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 64LL))(*v2);
    *((_DWORD *)this + 46) = 0;
  }
  wil::com_ptr_t<IImmersiveWindowMessageService,wil::err_exception_policy>::reset(v2);
  DashboardTaskbarSettings::UnsubscribeFromDaSettingChanged(
    (void (__fastcall ****)(_QWORD, void *, _QWORD))this + 24,
    *((_QWORD *)this + 25));
  winrt::Windows::Internal::Shell::ViewManagerInterop::IViewWrapper::IViewWrapper(&v4);
  winrt::Windows::Foundation::IInspectable::operator=(
    (winrt::Windows::Internal::Shell::implementation::DashboardManager *)((char *)this + 192),
    (winrt::Windows::Foundation::IUnknown *)&v4);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v4);
}
