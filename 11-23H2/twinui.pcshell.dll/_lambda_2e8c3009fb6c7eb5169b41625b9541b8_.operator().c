/*
 * XREFs of _lambda_2e8c3009fb6c7eb5169b41625b9541b8_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::HideViewRequestedEventArgs___lambda_2e8c3009fb6c7eb5169b41625b9541b8___::Invoke
 * Callees:
 *     ??$As@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?put_IsVisible@CActionCenterExperienceManager@@UEAAJE@Z
 *     ?SetVisibilityWithoutAnimations@CActionCenterExperienceManager@@UEAAJE@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?View@?$consume_WindowsUdk_UI_Shell_IHideViewRequestedEventArgs@UIHideViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_2e8c3009fb6c7eb5169b41625b9541b8_::operator()(
        _QWORD *a1,
        winrt::Windows::Foundation::IUnknown *a2,
        __int64 *a3)
{
  signed int v6; // eax
  __int64 v7; // r8
  CActionCenterExperienceManager *v8; // rcx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  winrt::Windows::Foundation::IUnknown *v10; // [rsp+48h] [rbp+10h]
  __int64 *v11; // [rsp+50h] [rbp+18h]
  struct IInspectable *v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = a3;
  v10 = a2;
  v12 = 0LL;
  Microsoft::WRL::WeakRef::As<Windows::Internal::Shell::Experience::IActionCenterExperienceManager>(
    (Microsoft::WRL::WeakRef *)(a1 + 1),
    &v12);
  if ( v12
    && !(unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IHideViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IHideViewRequestedEventArgs>::View(a3) )
  {
    v9 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)*a3 + 56LL))(*a3, &v9);
    if ( v6 < 0 )
    {
      winrt::throw_hresult(v6);
    }
    v8 = (CActionCenterExperienceManager *)(*a1 + 24LL);
    if ( v9 == 1 )
    {
      CActionCenterExperienceManager::SetVisibilityWithoutAnimations(v8, 0LL, v7);
    }
    else
    {
      CActionCenterExperienceManager::put_IsVisible(v8, 0LL, v7);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v12);
  if ( *(_QWORD *)a2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a2);
  }
  if ( *a3 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)a3);
  }
}
