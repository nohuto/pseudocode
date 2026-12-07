/*
 * XREFs of winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::CalculateFlyoutBoundsAsync$_ResumeCoro$1
 * Callers:
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::CalculateFlyoutBoundsAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAUHMONITOR__@@AEBUFrameworkElement@Xaml@UI@34@PEAUHWND__@@_NAEBURect@234@@experimental@std@@@?$notify_awaiter@U?$IAsyncOperation@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAUHMONITOR__@@AEBUFrameworkElement@Xaml@UI@34@PEAUHWND__@@_NAEBURect@234@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAUDragDropSimulatorComponent@implementation@DragDropSimulator@Shell@Internal@34@AEBUIInspectable@234@AEBW4DragDropSimulatorDropPoint@78934@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAA?A_P$$QEAU?$IAsyncOperation@_N@Foundation@Windows@2@@Z
 *     ??$max@M@std@@YAAEBMAEBM0@Z
 *     ??$min@M@std@@YAAEBMAEBM0@Z
 *     ??$SnapFlyoutInstance_CalculateFlyoutBounds@AEAURect@Foundation@Windows@winrt@@AEAW4FlyoutBoundsSource@SnapComponentTelemetry@@@SnapFlyoutTelemetry@@SAXAEAURect@Foundation@Windows@winrt@@AEAW4FlyoutBoundsSource@SnapComponentTelemetry@@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUWindowsTracker@implementation@Shell@Internal@34@UWindowId@UI@34@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?ActualHeight@?$consume_Windows_UI_Xaml_IFrameworkElement@UIFrameworkElement@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ActualWidth@?$consume_Windows_UI_Xaml_IFrameworkElement@UIFrameworkElement@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@U?$IAsyncOperation@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAUHMONITOR__@@AEBUFrameworkElement@Xaml@UI@34@PEAUHWND__@@_NAEBURect@234@@experimental@std@@U?$IAsyncOperation@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?final_suspend@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IVectorView@UMenuItem@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@PEAVCLauncherTipContextMenu@@UtagRECT@@@experimental@std@@U?$IAsyncOperation@U?$IVectorView@UMenuItem@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAA@XZ
 *     ?GetFlyoutVerticalOffsetFromSystemMetrics@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CAHI@Z
 *     ?TryGetMaximizeButtonRectFromDwm@SnapLayoutHelpers@@YA_NPEAUHWND__@@PEAUCRect@Geometry@@@Z
 *     ?TryGetMaximizeButtonRectFromTitleBarInfoAsync@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CA?AU?$IAsyncOperation@URect@Foundation@Windows@winrt@@@Foundation@67@PEAUHWND__@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::CalculateFlyoutBoundsAsync__ResumeCoro_1(
        __int64 a1)
{
  _WORD *v2; // r14
  int *v3; // rbx
  float v4; // xmm6_4
  double v5; // xmm0_8
  struct Geometry::CRect *v6; // r8
  float v7; // xmm2_4
  float v8; // xmm0_4
  int v9; // eax
  winrt::Windows::Foundation::IUnknown *MaximizeButtonRectFromTitleBarInfoAsync; // rax
  __int64 v11; // rbx
  int v12; // edx
  float v13; // xmm1_4
  int FlyoutVerticalOffsetFromSystemMetrics; // eax
  float *v15; // rax
  _DWORD *v16; // r8
  float *v17; // rax
  float *v18; // r8
  __int64 *v19; // rax
  __int64 v20; // rdx

  v2 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_24;
    case 2:
      v3 = (int *)(a1 + 16);
      *(_DWORD *)(a1 + 16) = 0;
      GetDpiForMonitor(*(_QWORD *)(a1 + 177), 0LL, a1 + 16, a1 + 16);
      v4 = winrt::impl::consume_Windows_UI_Xaml_IFrameworkElement<winrt::Windows::UI::Xaml::IFrameworkElement>::ActualHeight(*(__int64 **)(a1 + 185));
      v5 = winrt::impl::consume_Windows_UI_Xaml_IFrameworkElement<winrt::Windows::UI::Xaml::IFrameworkElement>::ActualWidth(*(__int64 **)(a1 + 185));
      *(_OWORD *)(a1 + 24) = 0LL;
      *(float *)&v5 = v5;
      *(float *)(a1 + 32) = (float)MulDiv((int)*(float *)&v5, *v3, 96);
      *(float *)(a1 + 36) = (float)MulDiv((int)v4, *v3, 96);
      *(_DWORD *)(a1 + 40) = 0;
      *(_QWORD *)(a1 + 44) = 0LL;
      *(_DWORD *)(a1 + 52) = 0;
      if ( SnapLayoutHelpers::TryGetMaximizeButtonRectFromDwm(*(HWND *)(a1 + 193), (tagRECT *)(a1 + 40), v6) )
      {
        *(float *)(a1 + 24) = (float)(*(_DWORD *)(a1 + 40) + (*(_DWORD *)(a1 + 48) - *(_DWORD *)(a1 + 40)) / 2)
                            - (float)(*(float *)(a1 + 32) * 0.5);
        v7 = (float)*(int *)(a1 + 52);
        if ( (float)(v7 + *(float *)(a1 + 36)) >= (float)(*(float *)(*(_QWORD *)(a1 + 209) + 12LL)
                                                        + *(float *)(*(_QWORD *)(a1 + 209) + 4LL)) )
        {
          v7 = (float)*(int *)(a1 + 44) - *(float *)(a1 + 36);
        }
        *(float *)(a1 + 28) = v7;
        *(_DWORD *)(a1 + 20) = 1;
      }
      else
      {
        GetPhysicalCursorPos((LPPOINT)(a1 + 56));
        *(_OWORD *)(a1 + 64) = 0LL;
        if ( DwmGetWindowAttribute(*(HWND *)(a1 + 193), 9u, (PVOID)(a1 + 64), 0x10u) < 0 )
        {
          GetWindowRect(*(HWND *)(a1 + 193), (LPRECT)(a1 + 64));
        }
        v8 = *(float *)(a1 + 32);
        if ( *(_BYTE *)(a1 + 201) )
        {
          v9 = *(_DWORD *)(a1 + 56);
          v8 = v8 * 0.5;
        }
        else
        {
          v9 = *(_DWORD *)(a1 + 72);
        }
        *(float *)(a1 + 24) = (float)v9 - v8;
        if ( !*(_BYTE *)(a1 + 201) )
        {
          goto LABEL_18;
        }
        MaximizeButtonRectFromTitleBarInfoAsync = winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::TryGetMaximizeButtonRectFromTitleBarInfoAsync(
                                                    (winrt::Windows::Foundation::IUnknown *)(a1 + 80),
                                                    *(_QWORD *)(a1 + 193));
        v11 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent *,winrt::Windows::Foundation::IInspectable const &,enum winrt::Windows::Internal::Shell::DragDropSimulator::DragDropSimulatorDropPoint const &>::promise_type,winrt::Windows::Foundation::IAsyncOperation<bool>,void>::await_transform<winrt::Windows::Foundation::IAsyncOperation<bool>>(
                a1 - 112,
                a1 + 88,
                (__int64)MaximizeButtonRectFromTitleBarInfoAsync);
        *(_QWORD *)(a1 + 160) = v11;
        if ( !winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(v11) )
        {
          *v2 = 4;
          winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Rect>>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Rect>,HMONITOR__ *,winrt::Windows::UI::Xaml::FrameworkElement const &,HWND__ *,bool,winrt::Windows::Foundation::Rect const &>::promise_type>(
            v11,
            (void (__fastcall **)(_QWORD))a1);
          return;
        }
LABEL_15:
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Rect>>::await_resume(
          *(_QWORD *)(a1 + 160),
          (_OWORD *)(a1 + 120));
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::~notify_awaiter<winrt::Windows::Foundation::IAsyncAction>((volatile __int64 **)(a1 + 88));
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 80));
        if ( *(float *)(a1 + 132) > 0.0 && *(float *)(a1 + 128) > 0.0 )
        {
          v12 = 4;
          v13 = *(float *)(a1 + 132) + *(float *)(a1 + 124);
        }
        else
        {
LABEL_18:
          FlyoutVerticalOffsetFromSystemMetrics = winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::GetFlyoutVerticalOffsetFromSystemMetrics(*(_DWORD *)(a1 + 16));
          v12 = 3;
          v13 = (float)(*(_DWORD *)(a1 + 68) + FlyoutVerticalOffsetFromSystemMetrics);
        }
        *(float *)(a1 + 28) = v13;
        *(_DWORD *)(a1 + 20) = v12;
        if ( (float)(*(float *)(a1 + 36) + *(float *)(a1 + 28)) < (float)(*(float *)(*(_QWORD *)(a1 + 209) + 12LL)
                                                                        + *(float *)(*(_QWORD *)(a1 + 209) + 4LL)) )
        {
          if ( *(_BYTE *)(a1 + 201) )
          {
            *(float *)(a1 + 136) = (float)(*(_DWORD *)(a1 + 60) + 1);
            v15 = std::max<float>((float *)(a1 + 28), (float *)(a1 + 136));
            *v16 = *(_DWORD *)v15;
          }
        }
        else
        {
          *(float *)(a1 + 28) = (float)*(int *)(a1 + 68) - *(float *)(a1 + 36);
        }
      }
      *(float *)(a1 + 140) = (float)((float)(*(float *)(*(_QWORD *)(a1 + 209) + 8LL) + **(float **)(a1 + 209))
                                   - *(float *)(a1 + 32))
                           - 1.0;
      v17 = std::max<float>((float *)(a1 + 24), *(float **)(a1 + 209));
      *(float *)(a1 + 24) = *std::min<float>(v17, v18);
      SnapFlyoutTelemetry::SnapFlyoutInstance_CalculateFlyoutBounds<winrt::Windows::Foundation::Rect &,enum SnapComponentTelemetry::FlyoutBoundsSource &>(
        (int *)(a1 + 24),
        (int *)(a1 + 20));
      *(_OWORD *)(a1 - 16) = *(_OWORD *)(a1 + 24);
      v19 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::MenuItem>>,CLauncherTipContextMenu *,tagRECT>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::MenuItem>>,void>::final_suspend(
              a1 - 112,
              (_QWORD *)(a1 + 152));
      *(_QWORD *)(a1 + 144) = v19;
      *v2 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Rect>,HMONITOR__ *,winrt::Windows::UI::Xaml::FrameworkElement const &,HWND__ *,bool,winrt::Windows::Foundation::Rect const &>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Rect>,void>::final_suspend_awaiter::await_suspend(
              v19,
              v20) )
      {
LABEL_24:
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)(a1 - 112));
        }
      }
      return;
    case 4:
      goto LABEL_15;
    case 5:
      winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::~notify_awaiter<winrt::Windows::Foundation::IAsyncAction>((volatile __int64 **)(a1 + 88));
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 80));
      goto LABEL_24;
    default:
      __debugbreak();
      return;
  }
}
