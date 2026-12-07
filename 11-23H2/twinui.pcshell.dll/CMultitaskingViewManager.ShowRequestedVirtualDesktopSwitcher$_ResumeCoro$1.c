/*
 * XREFs of CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_ResumeCoro$1
 * Callers:
 *     CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCJumpViewExperienceManager@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCJumpViewExperienceManager@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@AEAUapartment_context@winrt@@@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCActionCenterExperienceManager@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@QEAA?A_PAEAUapartment_context@winrt@@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?await_ready@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA@XZ
 *     ?Complete@?$consume_Windows_Foundation_IDeferral@UIDeferral@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Context@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions@UIShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?copy_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEAAXPEAVCMultitaskingViewManager@@@Z
 *     ?CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUAppBackupListener@implementation@Shell@Internal@Windows@2@UTile@StartScreen@UI@WindowsUdk@2@UTileChangedEventArgs@9UI@WindowsUdk@2@@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?GetDeferral@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z
 *     ?InputDeviceKind@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions@UIShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InvocationPoint@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions@UIShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InvokerWindowId@?$consume_WindowsUdk_UI_Shell_IShowShellViewOptions@UIShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsMultitaskingViewVisible@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAH@Z
 *     ?Options@?$consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs@UIShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?release_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEAAXXZ
 *     ?release_ref@?$com_ptr@VJointResize@@@winrt@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Result@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
void __fastcall CMultitaskingViewManager::ShowRequestedVirtualDesktopSwitcher__ResumeCoro_1(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rbx
  volatile int *v4; // rdx
  __int64 v5; // r13
  int IsMultitaskingViewVisible; // eax
  __int64 v7; // r8
  int *v8; // r9
  int v9; // eax
  __int64 v10; // rdx
  _QWORD *v11; // r12
  __int64 *v12; // rbx
  __int64 *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int64, GUID *, GUID *); // rbx
  int v17; // eax
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, _QWORD, GUID *, GUID *); // rbx
  int v20; // eax
  unsigned int v21; // edi
  __int64 *v22; // rax
  int v23; // ebx
  int v24; // ebx
  __int64 *v25; // rax
  __int64 *v26; // rax
  bool v27; // bl
  int v28; // eax
  int MultitaskingView; // eax
  int v30; // eax
  volatile int *v31; // rdx
  int v32; // [rsp+20h] [rbp-B8h]
  HWND hWndFrom; // [rsp+38h] [rbp-A0h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  __int64 *v36; // [rsp+F8h] [rbp+20h]

  try
  {
    if ( (unsigned __int16)(*(_WORD *)(a1 + 8) + 1) > 6u )
    {
LABEL_37:
      __debugbreak();
    }
    else
    {
      switch ( *(_WORD *)(a1 + 8) )
      {
        case 0xFFFF:
        case 3:
          goto LABEL_35;
        case 0:
        case 1:
          goto LABEL_37;
        case 2:
          *(_QWORD *)(a1 + 160) = a1 + 9;
          winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::GetDeferral(
            (__int64 *)(a1 + 185),
            (_QWORD *)(a1 + 16));
          *(_QWORD *)(a1 + 24) = 0LL;
          v1 = *(_QWORD *)(a1 + 177);
          winrt::com_ptr<CMultitaskingViewManager>::copy_ref((__int64 *)(a1 + 24), (volatile int *)v1);
          v3 = std::experimental::coroutine_traits<winrt::fire_and_forget,CActionCenterExperienceManager *,winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs>::promise_type::await_transform<winrt::apartment_context &>(
                 v2,
                 a1 + 40,
                 (__int64 *)(v1 + 464));
          *(_QWORD *)(a1 + 32) = v3;
          if ( winrt::impl::notify_awaiter<winrt::apartment_context &>::await_ready(v3) )
          {
            goto LABEL_7;
          }
          *(_WORD *)(a1 + 8) = 4;
          winrt::impl::notify_awaiter<winrt::apartment_context &>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,CJumpViewExperienceManager *,winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs>::promise_type>(
            v3,
            (__int64 (__fastcall **)(_QWORD))a1);
          return;
        case 4:
LABEL_7:
          winrt::impl::notify_awaiter<winrt::apartment_context &>::await_resume(*(_QWORD *)(a1 + 32));
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 40));
          *(_DWORD *)(a1 + 64) = 0;
          v5 = *(_QWORD *)(a1 + 177);
          IsMultitaskingViewVisible = CMultitaskingViewManager::IsMultitaskingViewVisible(v5, 2, (_DWORD *)(a1 + 64));
          if ( IsMultitaskingViewVisible < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1108LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
              (const char *)(unsigned int)IsMultitaskingViewVisible,
              v32);
          }
          *(_DWORD *)(a1 + 68) = 0;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
            1u,
            v7,
            v8);
          v9 = CMultitaskingViewManager::IsMultitaskingViewVisible(v5, 4, (_DWORD *)(a1 + 68));
          if ( v9 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1113LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
              (const char *)(unsigned int)v9,
              v32);
          }
          if ( !*(_DWORD *)(a1 + 64) && !*(_DWORD *)(a1 + 68) && !*(_BYTE *)(v5 + 480) )
          {
            v11 = (_QWORD *)(a1 + 72);
            *(_QWORD *)(a1 + 72) = 0LL;
            v12 = (__int64 *)(*(_QWORD *)(a1 + 160) + 176LL);
            v36 = v12;
            v13 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IShowShellViewRequestedEventArgs>::Options(
                    v12,
                    (_QWORD *)(a1 + 80));
            hWndFrom = (HWND)winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions<winrt::WindowsUdk::UI::Shell::IShowShellViewOptions>::InvokerWindowId(v13);
            winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 80));
            if ( hWndFrom )
            {
              v14 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IShowShellViewRequestedEventArgs>::Options(
                      v12,
                      (_QWORD *)(a1 + 88));
              winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions<winrt::WindowsUdk::UI::Shell::IShowShellViewOptions>::InvocationPoint(
                v14,
                (_QWORD *)(a1 + 96));
              winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 88));
              *(_DWORD *)(a1 + 104) = (int)*(float *)(a1 + 96);
              *(_DWORD *)(a1 + 108) = (int)*(float *)(a1 + 100);
              MapWindowPoints(hWndFrom, 0LL, (LPPOINT)(a1 + 104), 1u);
              v15 = *(_QWORD *)(v5 + 240);
              v16 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, GUID *))(*(_QWORD *)v15 + 96LL);
              winrt::com_ptr<JointResize>::release_ref((__int64 *)(a1 + 72));
              v32 = a1 + 72;
              v17 = v16(
                      v15,
                      a1 + 104,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
              if ( v17 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1131LL,
                  (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                  (const char *)(unsigned int)v17);
              }
            }
            if ( !*v11 )
            {
              v18 = *(_QWORD *)(v5 + 240);
              v19 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *))(*(_QWORD *)v18 + 72LL);
              winrt::com_ptr<JointResize>::release_ref((__int64 *)(a1 + 72));
              v32 = a1 + 72;
              v20 = v19(
                      v18,
                      0LL,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
              if ( v20 < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  1137LL,
                  (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                  (const char *)(unsigned int)v20,
                  v32);
              }
            }
            v21 = 0;
            v22 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IShowShellViewRequestedEventArgs>::Options(
                    v36,
                    (_QWORD *)(a1 + 112));
            v23 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions<winrt::WindowsUdk::UI::Shell::IShowShellViewOptions>::InputDeviceKind(v22);
            winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 112));
            v24 = v23 - 2;
            if ( v24 )
            {
              if ( v24 == 1 )
              {
                v21 = 4;
                v25 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IShowShellViewRequestedEventArgs>::Options(
                        v36,
                        (_QWORD *)(a1 + 120));
                v26 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions<winrt::WindowsUdk::UI::Shell::IShowShellViewOptions>::Context(
                        v25,
                        (_QWORD *)(a1 + 128));
                v27 = winrt::operator==(v26, (__int64)L"FlyOut.TakeFocus");
                winrt::hstring::~hstring((volatile signed __int32 **)(a1 + 128));
                winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 120));
                if ( v27 )
                {
                  v21 = 6;
                }
              }
            }
            else
            {
              v21 = 1;
            }
            *(_QWORD *)(a1 + 136) = 0LL;
            winrt::com_ptr<JointResize>::release_ref((__int64 *)(a1 + 136));
            if ( (int)CMultitaskingViewManager::GetMultitaskingView(
                        v5,
                        16,
                        (__int64)&GUID_1be71764_e771_4442_b78f_eda2c7f067f3,
                        (_QWORD *)(a1 + 136)) < 0 )
            {
              *(_QWORD *)(a1 + 144) = 0LL;
              winrt::com_ptr<JointResize>::release_ref((__int64 *)(a1 + 144));
              MultitaskingView = CMultitaskingViewManager::CreateMultitaskingView(
                                   v5,
                                   16,
                                   (const char *)&GUID_1be71764_e771_4442_b78f_eda2c7f067f3,
                                   (struct IMultitaskingViewManagerInternal *)(a1 + 144));
              if ( MultitaskingView < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  1164LL,
                  (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                  (const char *)(unsigned int)MultitaskingView,
                  v32);
              }
              v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 48LL))(
                      *(_QWORD *)(a1 + 144),
                      *v11,
                      v21);
              if ( v30 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1168LL,
                  (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                  (const char *)(unsigned int)v30);
              }
              winrt::com_ptr<JointResize>::release_ref((__int64 *)(a1 + 144));
            }
            else
            {
              v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 136) + 48LL))(
                      *(_QWORD *)(a1 + 136),
                      *v11,
                      v21);
              if ( v28 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  1159LL,
                  (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                  (const char *)(unsigned int)v28);
              }
            }
            winrt::com_ptr<JointResize>::release_ref((__int64 *)(a1 + 136));
            winrt::com_ptr<JointResize>::release_ref((__int64 *)(a1 + 72));
          }
          LOBYTE(v10) = 1;
          winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
            (_QWORD *)(*(_QWORD *)(a1 + 160) + 176LL),
            v10);
          winrt::impl::consume_Windows_Foundation_IDeferral<winrt::Windows::Foundation::IDeferral>::Complete((_QWORD *)(a1 + 16));
          winrt::com_ptr<CMultitaskingViewManager>::release_ref((__int64 *)(a1 + 24), v31);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
          std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::AppBackupListener *,winrt::WindowsUdk::UI::StartScreen::Tile,winrt::WindowsUdk::UI::StartScreen::TileChangedEventArgs>::promise_type::final_suspend(
            a1,
            (_BYTE *)(a1 + 152));
          goto LABEL_35;
        case 5:
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 40));
          winrt::com_ptr<CMultitaskingViewManager>::release_ref((__int64 *)(a1 + 24), v4);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
LABEL_35:
          winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_(a1 + 177);
          if ( *(_WORD *)(a1 + 10) )
          {
            operator delete((void *)a1);
          }
          break;
      }
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
