/*
 * XREFs of ?ShowErrorTransitionScreen@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 * Callers:
 *     ?ShowErrorTransitionScreen@BootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 * Callees:
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??1RemoteSystem@RemoteSystemData@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect@@@details@wil@@QEAA_NXZ
 *     ?GetPrimaryMonitor@Utils@implementation@Shell@Internal@Windows@winrt@@SAPEAUHMONITOR__@@XZ
 *     ?IsTransitionScreenShown@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAX_N@Z
 *     ?RemoteDesktopProviderInfo@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU03456@XZ
 *     ?Show@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUCpcId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4ScreenType@567893@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@AEBUhstring@param@3@_K_N@Z
 *     ?Show@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUCpcId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4ScreenType@567893@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@AEBUhstring@param@3@_K_NAEBW4TransitionScreenOptions@567893@@Z
 *     ?State@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AW4CloudPCState@3456@XZ
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TransitionScreen@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU00CloudDesktop@3456@XZ
 *     ?TransitionScreenId@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AU0TransitionScreen@CloudDesktop@3456@XZ
 *     ?TransitionScreenId@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBU0TransitionScreen@CloudDesktop@3456@@Z
 *     ?Update@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUTransitionScreenId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4ScreenType@567893@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
void __fastcall winrt::Windows::Internal::Shell::implementation::ConnectionHandler::ShowErrorTransitionScreen(
        __int64 a1,
        RTL_SRWLOCK **a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  winrt::Windows::Foundation::IUnknown *v7; // rdi
  _QWORD *v8; // rbx
  unsigned int *v9; // rax
  winrt::Windows::Foundation::IUnknown *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  char IsEnabled; // al
  RTL_SRWLOCK *v15; // rcx
  winrt::Windows::Foundation::IUnknown *v16; // rsi
  HMONITOR PrimaryMonitor; // rdi
  _QWORD *v18; // rbx
  __int64 *v19; // rax
  const struct winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId *v20; // rdx
  winrt::Windows::Foundation::IUnknown *v21; // rsi
  HMONITOR v22; // rdi
  _QWORD *v23; // rbx
  __int64 *v24; // rax
  char v25; // al
  RTL_SRWLOCK *v26; // rcx
  winrt::Windows::Foundation::IUnknown *v27; // rsi
  HMONITOR v28; // rdi
  _QWORD *v29; // rbx
  __int64 *v30; // rax
  winrt::Windows::Foundation::IUnknown *v31; // rsi
  HMONITOR v32; // rdi
  _QWORD *v33; // rbx
  __int64 *v34; // rax
  volatile signed __int32 *v35; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v36[8]; // [rsp+58h] [rbp-11h] BYREF
  volatile signed __int32 *v37; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v38[8]; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v39[8]; // [rsp+70h] [rbp+7h] BYREF
  _QWORD v40[9]; // [rsp+78h] [rbp+Fh] BYREF
  POINT v41; // [rsp+D8h] [rbp+6Fh] BYREF
  unsigned int v42; // [rsp+E0h] [rbp+77h] BYREF
  volatile signed __int32 *v43; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( (unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State((__int64)*a2) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::GetImpl'::`2'::impl,
           v4,
           v5,
           v6) )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_EPDA>::__private_IsEnabled(
                    `wil::Feature<__WilFeatureTraits_Feature_EPDA>::GetImpl'::`2'::impl,
                    v11,
                    v12,
                    v13);
      v15 = *a2;
      if ( IsEnabled )
      {
        v16 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreen(
                (__int64)v15,
                (winrt::Windows::Foundation::IUnknown *)v38);
        v41.x = 2;
        PrimaryMonitor = winrt::Windows::Internal::Shell::implementation::Utils::GetPrimaryMonitor();
        v40[0] = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a1 + 128LL))(
                              a1,
                              &v37);
        v18 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 120LL))(a1, v39);
        v42 = 1;
        v19 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                           *a2,
                           (winrt::Windows::Foundation::IUnknown *)v36);
        winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
          v19,
          &v35);
        winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Show(
          v16,
          &v43,
          &v35,
          &v42,
          v18,
          v40,
          (__int64)PrimaryMonitor,
          0,
          &v41);
        RemoteSystemData::RemoteSystem::~RemoteSystem(&v35);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v36);
        winrt::hstring::~hstring(&v37);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v38);
        v20 = (const struct winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId *)&v43;
LABEL_9:
        winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId(*a2, v20);
        winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown(*a2, 1);
        return;
      }
      v21 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreen(
              (__int64)v15,
              (winrt::Windows::Foundation::IUnknown *)v36);
      v41.x = 2;
      v22 = winrt::Windows::Internal::Shell::implementation::Utils::GetPrimaryMonitor();
      v40[0] = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a1 + 128LL))(
                            a1,
                            &v37);
      v23 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 120LL))(a1, v39);
      v42 = 1;
      v24 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                         *a2,
                         (winrt::Windows::Foundation::IUnknown *)v38);
      winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
        v24,
        &v35);
      winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Show(
        v21,
        &v43,
        &v35,
        &v42,
        v23,
        v40,
        (__int64)v22,
        0,
        &v41);
      RemoteSystemData::RemoteSystem::~RemoteSystem(&v35);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v38);
      winrt::hstring::~hstring(&v37);
    }
    else
    {
      v25 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_EPDA>::__private_IsEnabled(
              `wil::Feature<__WilFeatureTraits_Feature_EPDA>::GetImpl'::`2'::impl,
              v11,
              v12,
              v13);
      v26 = *a2;
      if ( v25 )
      {
        v27 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreen(
                (__int64)v26,
                (winrt::Windows::Foundation::IUnknown *)v36);
        v28 = winrt::Windows::Internal::Shell::implementation::Utils::GetPrimaryMonitor();
        v40[0] = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a1 + 128LL))(
                              a1,
                              &v37);
        v29 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 120LL))(a1, v39);
        v41.x = 1;
        v30 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                           *a2,
                           (winrt::Windows::Foundation::IUnknown *)v38);
        winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
          v30,
          &v43);
        winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Show(
          v27,
          &v42,
          &v43,
          &v41,
          v29,
          v40,
          (__int64)v28);
        RemoteSystemData::RemoteSystem::~RemoteSystem(&v43);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v38);
        winrt::hstring::~hstring(&v37);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v36);
        v20 = (const struct winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId *)&v42;
        goto LABEL_9;
      }
      v31 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreen(
              (__int64)v26,
              (winrt::Windows::Foundation::IUnknown *)v36);
      v32 = winrt::Windows::Internal::Shell::implementation::Utils::GetPrimaryMonitor();
      v40[0] = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)a1 + 128LL))(
                            a1,
                            &v37);
      v33 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 120LL))(a1, v39);
      v41.x = 1;
      v34 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                         *a2,
                         (winrt::Windows::Foundation::IUnknown *)v38);
      winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
        v34,
        &v43);
      winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Show(
        v31,
        &v42,
        &v43,
        &v41,
        v33,
        v40,
        (__int64)v32);
      RemoteSystemData::RemoteSystem::~RemoteSystem(&v43);
      winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v38);
      winrt::hstring::~hstring(&v37);
    }
    v10 = (winrt::Windows::Foundation::IUnknown *)v36;
    goto LABEL_12;
  }
  v7 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreen(
         (__int64)*a2,
         (winrt::Windows::Foundation::IUnknown *)&v43);
  v8 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 120LL))(a1, v38);
  v41.x = 1;
  v9 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId((__int64)*a2, &v42);
  winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Update(
    v7,
    v9,
    &v41,
    v8);
  v10 = (winrt::Windows::Foundation::IUnknown *)&v43;
LABEL_12:
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>(v10);
}
