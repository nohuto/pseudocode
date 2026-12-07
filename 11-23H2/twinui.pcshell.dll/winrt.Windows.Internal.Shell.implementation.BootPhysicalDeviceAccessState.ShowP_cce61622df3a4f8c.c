/*
 * XREFs of ?ShowPhysicalDeviceAccessTransitionScreen@BootPhysicalDeviceAccessState@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 * Callers:
 *     ?Execute@BootPhysicalDeviceAccessState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_BootToCloudPCTest@@@tip@@@tip@@YA?A_PXZ
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ??C?$test_watcher@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA?AV?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@1@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?GetLockImagePath@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@XZ
 *     ?IsTransitionScreenShown@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 *     ?IsTransitionScreenShown@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAX_N@Z
 *     ?RemoteDesktopProviderInfo@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU03456@XZ
 *     ?Show@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUCpcId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4ScreenType@567893@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@AEBUhstring@param@3@_K_NAEBW4TransitionScreenOptions@567893@@Z
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TransitionScreen@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU00CloudDesktop@3456@XZ
 *     ?TransitionScreenId@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AU0TransitionScreen@CloudDesktop@3456@XZ
 *     ?TransitionScreenId@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBU0TransitionScreen@CloudDesktop@3456@@Z
 *     ?TransitionScreenType@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXW4ScreenType@TransitionScreen@CloudDesktop@3456@@Z
 *     ?Update@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUTransitionScreenId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4ScreenType@567893@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::implementation::BootPhysicalDeviceAccessState::ShowPhysicalDeviceAccessTransitionScreen(
        POINT a1,
        RTL_SRWLOCK **a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  HMONITOR v9; // rsi
  char IsTransitionScreenShown; // al
  RTL_SRWLOCK *v11; // rcx
  winrt::Windows::Foundation::IUnknown *v12; // rbx
  unsigned int *v13; // rax
  winrt::Windows::Foundation::IUnknown *v14; // rbx
  __int64 *v15; // rax
  __int64 (__fastcall *v16)(const struct winrt::Windows::System::UserProfile::ILockScreenStatics *); // [rsp+50h] [rbp-59h] BYREF
  __int64 v17[2]; // [rsp+58h] [rbp-51h] BYREF
  __int64 v18; // [rsp+68h] [rbp-41h] BYREF
  _BYTE v19[16]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v20[48]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+7h]
  __int64 (__fastcall *v22[8])(const struct winrt::Windows::System::UserProfile::ILockScreenStatics *); // [rsp+C0h] [rbp+17h] BYREF
  POINT pt; // [rsp+110h] [rbp+67h] BYREF
  unsigned int v24; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+120h] [rbp+77h] BYREF
  volatile signed __int32 *v26; // [rsp+128h] [rbp+7Fh] BYREF

  pt = a1;
  tip::open_and_watch_errors<tip::tip_test<_tip_BootToCloudPCTest>>((struct wil::details::IFailureCallback *)v20);
  if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v20) )
  {
    v3 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v20, v17);
    v4 = *v3 + 200LL;
    if ( !*v3 )
    {
      v4 = 24LL;
    }
    std::wstring::assign(
      (void **)v4,
      L"BootPhysicalDeviceAccessState::ShowPhysicalDeviceAccessTransitionScreen, Physical Device Access Transition Screen Triggered",
      0x7BuLL);
    tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>(v17);
    v5 = *tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v20, v17);
    v6 = v5 + 197;
    if ( !v5 )
    {
      v6 = 21LL;
    }
    *(_BYTE *)v6 = 1;
    tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>(v17);
    tip::details::test_common_data<1>::complete(v21 + 8);
    ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting[0];
    if ( `TestControlReporting'::`2'::s_pfnTestControlReporting[0]
      || (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle(),
          ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
          (`TestControlReporting'::`2'::s_pfnTestControlReporting[0] = (__int64)ProcAddress) != 0) )
    {
      ProcAddress(0LL);
    }
  }
  winrt::Windows::Internal::Shell::implementation::Utils::GetLockImagePath(&v16);
  pt = 0LL;
  v9 = MonitorFromPoint(0LL, 1u);
  IsTransitionScreenShown = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown(*a2);
  v11 = *a2;
  if ( IsTransitionScreenShown )
  {
    v12 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreen(
            (__int64)v11,
            (winrt::Windows::Foundation::IUnknown *)&v26);
    v25 = 1200000000LL;
    pt.x = 7;
    v13 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId(
            (__int64)*a2,
            &v24);
    winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Update(
      v12,
      v13,
      (unsigned int *)&pt,
      &v25);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v26);
  }
  else
  {
    v14 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreen(
            (__int64)v11,
            (winrt::Windows::Foundation::IUnknown *)v17);
    pt.x = 2;
    v22[0] = v16;
    v18 = 1200000000LL;
    v24 = 7;
    v15 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                       *a2,
                       (winrt::Windows::Foundation::IUnknown *)v19);
    winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
      v15,
      &v26);
    winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Show(
      v14,
      &v25,
      &v26,
      &v24,
      &v18,
      v22,
      (__int64)v9,
      0,
      &pt);
    winrt::hstring::~hstring(&v26);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v19);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v17);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown(*a2, 1);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId(
      *a2,
      (const struct winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId *)&v25);
  }
  winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenType((__int64)*a2, 7);
  winrt::hstring::~hstring((volatile signed __int32 **)&v16);
  tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v20);
}
