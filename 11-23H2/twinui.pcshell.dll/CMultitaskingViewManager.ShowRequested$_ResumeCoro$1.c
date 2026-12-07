/*
 * XREFs of CMultitaskingViewManager::ShowRequested$_ResumeCoro$1
 * Callers:
 *     CMultitaskingViewManager::ShowRequested$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCJumpViewExperienceManager@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCJumpViewExperienceManager@@UDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@AEAUapartment_context@winrt@@@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCActionCenterExperienceManager@@UShowShellViewRequestedEventArgs@Shell@UI@WindowsUdk@2@@experimental@std@@QEAA?A_PAEAUapartment_context@winrt@@@Z
 *     ??0?$AsyncOperationCompletedHandler@URect@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?await_ready@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA@XZ
 *     ?Complete@?$consume_Windows_Foundation_IDeferral@UIDeferral@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?copy_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEAAXPEAVCMultitaskingViewManager@@@Z
 *     ?CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z
 *     ?EnsureExplorerInForeground@CMultitaskingViewManager@@AEAAJXZ
 *     ?EnsureXamlCoreForThreadIfNeeded@CMultitaskingViewManager@@AEAAJXZ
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
 *     ?SetActive@ForegroundStaging@@QEAAJXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_2b601edba18b4fdf43345f97c13ddcab_::operator()
 *     _winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
void __fastcall CMultitaskingViewManager::ShowRequested__ResumeCoro_1(char *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rbx
  volatile int *v5; // rdx
  _QWORD *v6; // r13
  int IsMultitaskingViewVisible; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 *v14; // rax
  _QWORD *v15; // r12
  __int64 *v16; // rsi
  __int64 *v17; // rax
  HWND v18; // rdi
  _QWORD *v19; // rax
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(__int64, char *, GUID *, GUID *); // rbx
  int v22; // eax
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, _QWORD, GUID *, GUID *); // rbx
  int v25; // eax
  __int64 *v26; // rax
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  unsigned int v31; // ebx
  int v32; // eax
  int MultitaskingView; // eax
  int v34; // eax
  volatile int *v35; // rdx
  int v36; // [rsp+20h] [rbp-B8h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_41;
      case 2:
        *((_QWORD *)a1 + 22) = a1 + 9;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::GetDeferral(
          (__int64 *)(a1 + 201),
          (_QWORD *)a1 + 2);
        *((_QWORD *)a1 + 3) = 0LL;
        v2 = *(_QWORD *)(a1 + 193);
        winrt::com_ptr<CMultitaskingViewManager>::copy_ref((__int64 *)a1 + 3, (volatile int *)v2);
        v4 = std::experimental::coroutine_traits<winrt::fire_and_forget,CActionCenterExperienceManager *,winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs>::promise_type::await_transform<winrt::apartment_context &>(
               v3,
               (__int64)(a1 + 40),
               (__int64 *)(v2 + 464));
        *((_QWORD *)a1 + 4) = v4;
        if ( winrt::impl::notify_awaiter<winrt::apartment_context &>::await_ready(v4) )
        {
          goto LABEL_6;
        }
        *((_WORD *)a1 + 4) = 4;
        winrt::impl::notify_awaiter<winrt::apartment_context &>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,CJumpViewExperienceManager *,winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs>::promise_type>(
          v4,
          (__int64 (__fastcall **)(_QWORD))a1);
        return;
      case 4:
LABEL_6:
        winrt::impl::notify_awaiter<winrt::apartment_context &>::await_resume(*((_QWORD *)a1 + 4));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)a1 + 5);
        *((_DWORD *)a1 + 16) = 0;
        v6 = *(_QWORD **)(a1 + 193);
        IsMultitaskingViewVisible = CMultitaskingViewManager::IsMultitaskingViewVisible(
                                      (__int64)v6,
                                      2,
                                      (_DWORD *)a1 + 16);
        if ( IsMultitaskingViewVisible < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            973LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
            (const char *)(unsigned int)IsMultitaskingViewVisible,
            v36);
        }
        if ( !*((_DWORD *)a1 + 16) )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
            1u,
            v9,
            v10);
          *((_QWORD *)a1 + 9) = 0LL;
          winrt::com_ptr<JointResize>::release_ref((__int64 *)a1 + 9);
          if ( (int)CMultitaskingViewManager::GetMultitaskingView(
                      (__int64)v6,
                      4,
                      (__int64)&GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9,
                      (_QWORD *)a1 + 9) >= 0 )
          {
            v11 = ForegroundStaging::SetActive((ForegroundStaging *)(v6 + 41));
            if ( v11 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                982LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                (const char *)(unsigned int)v11,
                v36);
            }
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 9) + 40LL))(*((_QWORD *)a1 + 9));
          }
          winrt::com_ptr<JointResize>::release_ref((__int64 *)a1 + 9);
          v12 = CMultitaskingViewManager::EnsureExplorerInForeground((CMultitaskingViewManager *)v6);
          if ( v12 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              991LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
              (const char *)(unsigned int)v12);
          }
          v13 = CMultitaskingViewManager::EnsureXamlCoreForThreadIfNeeded((CMultitaskingViewManager *)v6);
          if ( v13 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              993LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
              (const char *)(unsigned int)v13,
              v36);
          }
          a1[80] = 0;
          v14 = (__int64 *)winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>::AsyncOperationCompletedHandler<winrt::Windows::Foundation::Rect>(
                             (winrt::Windows::Foundation::IUnknown *)(a1 + 88),
                             v6 + 56);
          lambda_2b601edba18b4fdf43345f97c13ddcab_::operator()((__int64)(a1 + 80), (__int64)(a1 + 96), v14);
          v15 = a1 + 104;
          *((_QWORD *)a1 + 13) = 0LL;
          v16 = (__int64 *)(*((_QWORD *)a1 + 22) + 192LL);
          v17 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IShowShellViewRequestedEventArgs>::Options(
                  v16,
                  (_QWORD *)a1 + 14);
          v18 = (HWND)winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions<winrt::WindowsUdk::UI::Shell::IShowShellViewOptions>::InvokerWindowId(v17);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 112));
          if ( v18 )
          {
            v19 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IShowShellViewRequestedEventArgs>::Options(
                    v16,
                    (_QWORD *)a1 + 15);
            winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions<winrt::WindowsUdk::UI::Shell::IShowShellViewOptions>::InvocationPoint(
              v19,
              (_QWORD *)a1 + 16);
            winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 120));
            *((_DWORD *)a1 + 34) = (int)*((float *)a1 + 32);
            *((_DWORD *)a1 + 35) = (int)*((float *)a1 + 33);
            MapWindowPoints(v18, 0LL, (LPPOINT)a1 + 17, 1u);
            v20 = v6[30];
            v21 = *(__int64 (__fastcall **)(__int64, char *, GUID *, GUID *))(*(_QWORD *)v20 + 96LL);
            winrt::com_ptr<JointResize>::release_ref((__int64 *)a1 + 13);
            v36 = (_DWORD)a1 + 104;
            v22 = v21(
                    v20,
                    a1 + 136,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
            if ( v22 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1012LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                (const char *)(unsigned int)v22);
            }
          }
          if ( !*v15 )
          {
            v23 = v6[30];
            v24 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, GUID *))(*(_QWORD *)v23 + 72LL);
            winrt::com_ptr<JointResize>::release_ref((__int64 *)a1 + 13);
            v36 = (_DWORD)a1 + 104;
            v25 = v24(v23, 0LL, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
            if ( v25 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1018LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                (const char *)(unsigned int)v25,
                v36);
            }
          }
          v26 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IShowShellViewRequestedEventArgs>::Options(
                  v16,
                  (_QWORD *)a1 + 18);
          v27 = winrt::impl::consume_WindowsUdk_UI_Shell_IShowShellViewOptions<winrt::WindowsUdk::UI::Shell::IShowShellViewOptions>::InputDeviceKind(v26);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 144));
          v28 = v27 - 1;
          if ( v28 )
          {
            v29 = v28 - 1;
            if ( v29 && (v30 = v29 - 1) != 0 )
            {
              if ( v30 == 1 )
              {
                v31 = 8;
              }
              else
              {
                v31 = 0;
              }
            }
            else
            {
              v31 = 2;
            }
          }
          else
          {
            v31 = 1;
          }
          *((_QWORD *)a1 + 19) = 0LL;
          winrt::com_ptr<JointResize>::release_ref((__int64 *)a1 + 19);
          if ( (int)CMultitaskingViewManager::GetMultitaskingView(
                      (__int64)v6,
                      2,
                      (__int64)&GUID_389221b7_bf28_4d25_9501_b4491d822be1,
                      (_QWORD *)a1 + 19) < 0 )
          {
            *((_QWORD *)a1 + 20) = 0LL;
            winrt::com_ptr<JointResize>::release_ref((__int64 *)a1 + 20);
            MultitaskingView = CMultitaskingViewManager::CreateMultitaskingView(
                                 (__int64)v6,
                                 2,
                                 (const char *)&GUID_389221b7_bf28_4d25_9501_b4491d822be1,
                                 (struct IMultitaskingViewManagerInternal *)(a1 + 160));
            if ( MultitaskingView < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1052LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                (const char *)(unsigned int)MultitaskingView,
                v36);
            }
            v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 20) + 48LL))(
                    *((_QWORD *)a1 + 20),
                    v6[30],
                    *v15,
                    v31);
            if ( v34 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1056LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                (const char *)(unsigned int)v34);
            }
            winrt::com_ptr<JointResize>::release_ref((__int64 *)a1 + 20);
          }
          else
          {
            v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)a1 + 19) + 48LL))(
                    *((_QWORD *)a1 + 19),
                    v6[30],
                    *v15,
                    v31);
            if ( v32 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1047LL,
                (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                (const char *)(unsigned int)v32);
            }
          }
          winrt::com_ptr<JointResize>::release_ref((__int64 *)a1 + 19);
          winrt::com_ptr<JointResize>::release_ref((__int64 *)a1 + 13);
        }
        LOBYTE(v8) = 1;
        winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
          (_QWORD *)(*((_QWORD *)a1 + 22) + 192LL),
          v8);
        winrt::impl::consume_Windows_Foundation_IDeferral<winrt::Windows::Foundation::IDeferral>::Complete((_QWORD *)a1 + 2);
        winrt::com_ptr<CMultitaskingViewManager>::release_ref((__int64 *)a1 + 3, v35);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
        std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::implementation::AppBackupListener *,winrt::WindowsUdk::UI::StartScreen::Tile,winrt::WindowsUdk::UI::StartScreen::TileChangedEventArgs>::promise_type::final_suspend(
          (__int64)a1,
          a1 + 168);
        goto LABEL_41;
      case 5:
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)a1 + 5);
        winrt::com_ptr<CMultitaskingViewManager>::release_ref((__int64 *)a1 + 3, v5);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)(a1 + 16));
LABEL_41:
        winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync_::_16_::_parameters_::__parameters_((__int64)(a1 + 193));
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
