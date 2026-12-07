/*
 * XREFs of CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1
 * Callers:
 *     CAppThumbnailWindow::StartSwitchGestureOperationAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVCopilotHotkeyManager@@@experimental@std@@@?$notify_awaiter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVCopilotHotkeyManager@@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@U?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCStartExperienceManager@@@experimental@std@@QEAA?A_P$$QEAU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??B?$base_one@UExpressionAnimation@Composition@UI@Windows@winrt@@UCompositionAnimation@2345@@impl@winrt@@QEBA?AUCompositionAnimation@Composition@UI@Windows@2@XZ
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?AnimationData@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@AEAU?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ?CreateOpacityAnimation@CAppThumbnailWindow@@AEAA?AUExpressionAnimation@Composition@UI@Windows@winrt@@_N@Z
 *     ?CreateScaleAnimation@CAppThumbnailWindow@@AEAA?AUExpressionAnimation@Composition@UI@Windows@winrt@@AEBUhstring@6@@Z
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUAppBackupListener@implementation@Shell@Internal@Windows@2@UTile@StartScreen@UI@WindowsUdk@2@UTileChangedEventArgs@9UI@WindowsUdk@2@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?GetInputAnimationObject@InputAnimationTarget@Input@Internal@UI@Windows@winrt@@SA@AEBUCompositor@Composition@456@AEBUGestureAnimationData@23456@@Z
 *     ?HasSwitchAnimationVisuals@CAppThumbnailWindow@@QEAA_NXZ
 *     ?InitializeCustomPropertiesForSwitch@CAppThumbnailWindow@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@@Z
 *     ?lock@?$weak_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEBA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?SetupDragScaleFactorAnimations@CAppThumbnailWindow@@AEAAX_N@Z
 *     ?SetupFlickScaleFactorAnimations@CAppThumbnailWindow@@AEAAX_N@Z
 *     ?SetupTriggersForDragDirectionChange@CAppThumbnailWindow@@AEAAXXZ
 *     ?SourceId@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     ?TryStartAnimationAsync@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositor@Composition@UI@Windows@3@@Z
 *     ?weak_from_this@?$enable_shared_from_this@VCAppThumbnailWindow@@@std@@QEAA?AV?$weak_ptr@VCAppThumbnailWindow@@@2@XZ
 *     __security_check_cookie
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=20
void __fastcall CAppThumbnailWindow::StartSwitchGestureOperationAsync__ResumeCoro_1(char *a1)
{
  int v2; // eax
  CAppThumbnailWindow *v3; // rdi
  _QWORD *started; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  char v7; // di
  char *v8; // rcx
  __int64 v9; // r15
  __int64 v10; // r12
  _QWORD *v11; // rax
  winrt::Windows::Foundation::IUnknown *InputAnimationObject; // rax
  std::_Ref_count_base *v13; // rcx
  _QWORD *v14; // r11

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_28;
      case 2:
        *((_QWORD *)a1 + 50) = a1 + 9;
        if ( winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::SourceId((__int64 *)(a1 + 425)) != 6 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        v2 = *(_DWORD *)(a1 + 441);
        if ( v2 != 4 && v2 != 3 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        v3 = *(CAppThumbnailWindow **)(a1 + 417);
        if ( !CAppThumbnailWindow::HasSwitchAnimationVisuals(v3) )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        std::enable_shared_from_this<CAppThumbnailWindow>::weak_from_this(v3, (_QWORD *)a1 + 2);
        started = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::TryStartAnimationAsync(
                    (__int64 *)(a1 + 425),
                    (_QWORD *)a1 + 5,
                    (_QWORD *)v3 + 48);
        v6 = std::experimental::coroutine_traits<winrt::fire_and_forget,CStartExperienceManager *>::promise_type::await_transform<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection>>(
               v5,
               (__int64)(a1 + 48),
               (__int64)started);
        *((_QWORD *)a1 + 4) = v6;
        if ( winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(v6) )
        {
          goto LABEL_15;
        }
        *((_WORD *)a1 + 4) = 4;
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool>>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,CopilotHotkeyManager *>::promise_type>(
          v6,
          (void (__fastcall **)(_QWORD))a1);
        return;
      case 4:
LABEL_15:
        v7 = winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool> &>::await_resume(*((_QWORD *)a1 + 4));
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::~notify_awaiter<winrt::Windows::Foundation::IAsyncAction>((volatile __int64 **)a1 + 6);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 40));
        v8 = a1 + 16;
        if ( v7 )
        {
          std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock(
            (__int64)v8,
            (_QWORD *)a1 + 10);
          if ( *((_QWORD *)a1 + 10) )
          {
            v9 = *(_QWORD *)(a1 + 417);
            *(_BYTE *)(v9 + 184) = 1;
            v10 = *((_QWORD *)a1 + 50);
            v11 = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::AnimationData(
                    (_QWORD *)(v10 + 416),
                    (_OWORD *)a1 + 6);
            InputAnimationObject = winrt::Windows::UI::Internal::Input::InputAnimationTarget::GetInputAnimationObject(
                                     (const struct winrt::Windows::UI::Composition::Compositor *)(a1 + 112),
                                     (const struct winrt::Windows::UI::Internal::Input::GestureAnimationData *)(v9 + 384),
                                     v11);
            winrt::Windows::Foundation::IUnknown::operator=(
              (winrt::Windows::Foundation::IUnknown *)(v9 + 464),
              InputAnimationObject);
            winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 112));
            *(_BYTE *)(v9 + 170) = *(_DWORD *)(a1 + 441) == 4;
            CAppThumbnailWindow::InitializeCustomPropertiesForSwitch(
              (CAppThumbnailWindow *)v9,
              (const struct winrt::Windows::UI::Internal::Input::InputGestureOperation *)(v10 + 416));
            CAppThumbnailWindow::SetupTriggersForDragDirectionChange((CAppThumbnailWindow *)v9);
            CAppThumbnailWindow::SetupFlickScaleFactorAnimations((CAppThumbnailWindow *)v9, *(_DWORD *)(a1 + 441) == 4);
            CAppThumbnailWindow::SetupDragScaleFactorAnimations((CAppThumbnailWindow *)v9, *(_DWORD *)(a1 + 441) == 4);
            CAppThumbnailWindow::CreateOpacityAnimation(v9, (__int64 *)a1 + 15, *(_DWORD *)(a1 + 441) == 4);
            winrt::impl::base_one<winrt::Windows::UI::Composition::ExpressionAnimation,winrt::Windows::UI::Composition::CompositionAnimation>::operator winrt::Windows::UI::Composition::CompositionAnimation(
              (void (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 15,
              (_QWORD *)a1 + 16);
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 136), L"Opacity");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 *)(v9 + 424),
              (_QWORD *)a1 + 17,
              (_QWORD *)a1 + 16);
            winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 128));
            winrt::hstring::hstring(
              (winrt::hstring *)(a1 + 168),
              L"this.StartingValue * (    (operation.Ended && (m_compPropertySet.flickScaleFactorSecondApp != 0.0f))    ? "
               "m_compPropertySet.flickScaleFactorSecondApp    : m_compPropertySet.scaleFactorSecondApp)");
            CAppThumbnailWindow::CreateScaleAnimation((__int64 *)v9, (__int64 *)a1 + 22, (_QWORD *)a1 + 21);
            winrt::hstring::~hstring((volatile signed __int32 **)a1 + 21);
            winrt::impl::base_one<winrt::Windows::UI::Composition::ExpressionAnimation,winrt::Windows::UI::Composition::CompositionAnimation>::operator winrt::Windows::UI::Composition::CompositionAnimation(
              (void (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 22,
              (_QWORD *)a1 + 23);
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 192), L"Scale");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 *)(v9 + 456),
              (_QWORD *)a1 + 24,
              (_QWORD *)a1 + 23);
            winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 184));
            winrt::hstring::hstring(
              (winrt::hstring *)(a1 + 224),
              L"this.StartingValue * (    (operation.Ended && (m_compPropertySet.flickScaleFactorFirstApp != 0.0f))    ? m"
               "_compPropertySet.flickScaleFactorFirstApp    : m_compPropertySet.scaleFactorFirstApp)");
            CAppThumbnailWindow::CreateScaleAnimation((__int64 *)v9, (__int64 *)a1 + 29, (_QWORD *)a1 + 28);
            winrt::hstring::~hstring((volatile signed __int32 **)a1 + 28);
            winrt::impl::base_one<winrt::Windows::UI::Composition::ExpressionAnimation,winrt::Windows::UI::Composition::CompositionAnimation>::operator winrt::Windows::UI::Composition::CompositionAnimation(
              (void (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 29,
              (_QWORD *)a1 + 30);
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 248), L"Scale");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 *)(v9 + 424),
              (_QWORD *)a1 + 31,
              (_QWORD *)a1 + 30);
            winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 240));
            winrt::impl::base_one<winrt::Windows::UI::Composition::ExpressionAnimation,winrt::Windows::UI::Composition::CompositionAnimation>::operator winrt::Windows::UI::Composition::CompositionAnimation(
              (void (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 29,
              (_QWORD *)a1 + 35);
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 288), L"Scale");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 *)(v9 + 440),
              (_QWORD *)a1 + 36,
              (_QWORD *)a1 + 35);
            winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 280));
            winrt::hstring::hstring(
              (winrt::hstring *)(a1 + 320),
              L"this.StartingValue * (operation.Ended ? m_compPropertySet.flickScaleFactorRemainingApps : 1.0f)");
            CAppThumbnailWindow::CreateScaleAnimation((__int64 *)v9, (__int64 *)a1 + 41, (_QWORD *)a1 + 40);
            winrt::hstring::~hstring((volatile signed __int32 **)a1 + 40);
            winrt::impl::base_one<winrt::Windows::UI::Composition::ExpressionAnimation,winrt::Windows::UI::Composition::CompositionAnimation>::operator winrt::Windows::UI::Composition::CompositionAnimation(
              (void (__fastcall ****)(_QWORD, void *, __int64 *))a1 + 41,
              (_QWORD *)a1 + 42);
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 344), L"Scale");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 *)(v9 + 408),
              (_QWORD *)a1 + 43,
              (_QWORD *)a1 + 42);
            winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 336));
            winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 328));
            winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 232));
            winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 176));
            winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 120));
          }
          if ( *((_QWORD *)a1 + 11) )
          {
            v13 = (std::_Ref_count_base *)*((_QWORD *)a1 + 11);
LABEL_24:
            std::_Ref_count_base::_Decref(v13);
          }
        }
        else
        {
          std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock(
            (__int64)v8,
            (_QWORD *)a1 + 47);
          if ( *v14 )
          {
            std::_Func_class<void,>::operator()(*(_QWORD *)(a1 + 417) + 320LL);
          }
          if ( *((_QWORD *)a1 + 48) )
          {
            v13 = (std::_Ref_count_base *)*((_QWORD *)a1 + 48);
            goto LABEL_24;
          }
        }
        if ( *((_QWORD *)a1 + 3) )
        {
          std::_Ref_count_base::_Decwref(*((std::_Ref_count_base **)a1 + 3));
        }
        std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::AppBackupListener *,winrt::WindowsUdk::UI::StartScreen::Tile,winrt::WindowsUdk::UI::StartScreen::TileChangedEventArgs>::promise_type::final_suspend(
          (__int64)a1,
          a1 + 392);
LABEL_28:
        winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_((__int64)(a1 + 417));
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1);
        }
        break;
      case 5:
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::~notify_awaiter<winrt::Windows::Foundation::IAsyncAction>((volatile __int64 **)a1 + 6);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 40));
        if ( *((_QWORD *)a1 + 3) )
        {
          std::_Ref_count_base::_Decwref(*((std::_Ref_count_base **)a1 + 3));
        }
        goto LABEL_28;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
