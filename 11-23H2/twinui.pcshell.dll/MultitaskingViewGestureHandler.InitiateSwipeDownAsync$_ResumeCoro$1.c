/*
 * XREFs of MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_ResumeCoro$1
 * Callers:
 *     MultitaskingViewGestureHandler::InitiateSwipeDownAsync$_InitCoro$2
 * Callees:
 *     ??$as@UCompositor@Composition@UI@Windows@winrt@@@?$com_ptr@UICompositor@Composition@UI@Windows@@@winrt@@QEBA?A_PXZ
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVCopilotHotkeyManager@@@experimental@std@@@?$notify_awaiter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVCopilotHotkeyManager@@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCStartExperienceManager@@@experimental@std@@QEAA?A_P$$QEAU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@Z
 *     ??0?$AsyncOperationCompletedHandler@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     ?AnimationComplete@MultitaskingViewGestureHandler@@AEAAXW4AnimationType@CAppThumbnailWindow@@@Z
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@AEAU?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ?copy_ref@?$com_ptr@UICompositor@Composition@UI@Windows@@@winrt@@AEAAXPEAUICompositor@Composition@UI@Windows@@@Z
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUAppBackupListener@implementation@Shell@Internal@Windows@2@UTile@StartScreen@UI@WindowsUdk@2@UTileChangedEventArgs@9UI@WindowsUdk@2@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?HasAnimationVisual@CAppThumbnailWindow@@QEAA_NXZ
 *     ?release_ref@?$com_ptr@VJointResize@@@winrt@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?StartMinimizeGestureOperation@CAppThumbnailWindow@@QEAAXUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@AEBUDisplayMonitorInfoCollection@Shell@5WindowsUdk@7@@Z
 *     ?TryStartAnimationAsync@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositor@Composition@UI@Windows@3@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_
 *     std::function_void___cdecl(bool)_::function_void___cdecl(bool)___lambda_79a607d44e9569d9530329be2636626a__0_
 */

// Hidden C++ exception states: #wind=6
void __fastcall MultitaskingViewGestureHandler::InitiateSwipeDownAsync__ResumeCoro_1(char *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rax
  _QWORD *started; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  char v7; // bl
  __int64 v8; // r8
  int *v9; // r9
  __int64 v10; // rax
  CAppThumbnailWindow **v11; // r12
  CAppThumbnailWindow **v12; // r13
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rdx
  CAppThumbnailWindow *v16; // rsi
  __int64 v17; // rdi
  winrt::Windows::Foundation::IUnknown *v18; // rax

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_14;
      case 2:
        v2 = a1 + 16;
        *((_QWORD *)a1 + 2) = 0LL;
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)a1 + 2);
        CoCreateInstance(
          &CLSID_SwitchThumbnailDeviceManager,
          0LL,
          1u,
          &GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41,
          (LPVOID *)a1 + 2);
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 184LL))(*v2, 2LL);
        *((_QWORD *)a1 + 3) = 0LL;
        v3 = (*(__int64 (**)(void))(*(_QWORD *)*v2 + 96LL))();
        winrt::com_ptr<Windows::UI::Composition::ICompositor>::copy_ref((__int64 *)a1 + 3, v3);
        winrt::com_ptr<Windows::UI::Composition::ICompositor>::as<winrt::Windows::UI::Composition::Compositor>(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 3,
          (_QWORD *)a1 + 4);
        started = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::TryStartAnimationAsync(
                    (__int64 *)(a1 + 178),
                    (_QWORD *)a1 + 6,
                    (_QWORD *)a1 + 4);
        v6 = std::experimental::coroutine_traits<winrt::fire_and_forget,CStartExperienceManager *>::promise_type::await_transform<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>>(
               v5,
               (__int64)(a1 + 56),
               (__int64)started);
        *((_QWORD *)a1 + 5) = v6;
        if ( winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(v6) )
        {
          goto LABEL_6;
        }
        *((_WORD *)a1 + 4) = 4;
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool>>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,CopilotHotkeyManager *>::promise_type>(
          v6,
          (void (__fastcall **)(_QWORD))a1);
        return;
      case 4:
LABEL_6:
        v7 = winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool> &>::await_resume(*((_QWORD *)a1 + 5));
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::~notify_awaiter<winrt::Windows::Foundation::IAsyncAction>((volatile __int64 **)a1 + 7);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 48));
        if ( v7 )
        {
          v10 = *(_QWORD *)(a1 + 170);
          v11 = *(CAppThumbnailWindow ***)(v10 + 96);
          v12 = *(CAppThumbnailWindow ***)(v10 + 104);
          while ( v11 != v12 )
          {
            if ( CAppThumbnailWindow::HasAnimationVisual(*v11) )
            {
              v13 = *(_QWORD *)(a1 + 170);
              std::function_void___cdecl_bool__::function_void___cdecl_bool____lambda_79a607d44e9569d9530329be2636626a__0_(
                (_QWORD *)a1 + 12,
                v13);
              std::function<void (void)>::operator=(v14 + 192, (__int64)(a1 + 96));
              std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
                (__int64)(a1 + 96),
                v15);
              *(_BYTE *)(v13 + 232) = 1;
              v16 = *v11;
              v17 = *(_QWORD *)(a1 + 186);
              v18 = winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>(
                      (winrt::Windows::Foundation::IUnknown *)(a1 + 160),
                      a1 + 178);
              CAppThumbnailWindow::StartMinimizeGestureOperation((__int64)v16, v18, v17, (__int64 *)(v13 + 240));
            }
            v11 += 2;
          }
        }
        else
        {
          MultitaskingViewGestureHandler::AnimationComplete(*(_QWORD *)(a1 + 170), 1, v8, v9);
        }
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 32));
        winrt::com_ptr<JointResize>::release_ref((__int64 *)a1 + 3);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1 + 2);
        std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::AppBackupListener *,winrt::WindowsUdk::UI::StartScreen::Tile,winrt::WindowsUdk::UI::StartScreen::TileChangedEventArgs>::promise_type::final_suspend(
          (__int64)a1,
          a1 + 168);
        goto LABEL_14;
      case 5:
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::~notify_awaiter<winrt::Windows::Foundation::IAsyncAction>((volatile __int64 **)a1 + 7);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 48));
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 32));
        winrt::com_ptr<JointResize>::release_ref((__int64 *)a1 + 3);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)a1 + 2);
LABEL_14:
        winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_((__int64)(a1 + 170));
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
