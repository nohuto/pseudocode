/*
 * XREFs of _lambda_665315f8e7a3be3e9382c02473f3b139_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::DismissedArguments___lambda_665315f8e7a3be3e9382c02473f3b139___::Invoke
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_BootToCloudPCTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ??C?$test_watcher@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA?AV?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?CleanUpRemoteSystem@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAXAEBUhstring@6@@Z
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?DisconnectProvider@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAXAEBUhstring@6@@Z
 *     ?erase@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@4@$0A@@std@@@std@@QEAA_KAEBUhstring@winrt@@@Z
 *     ?get@?$weak_ref@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?GetCloudPCMode@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAIXZ
 *     ?IsTransitionScreenShown@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAX_N@Z
 *     ?lock@?$weak_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@QEBA?AV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?OnTransitionScreenDismissed@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 *     ?RemoteDesktopProviderInfo@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU03456@XZ
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     ?unconditional_release_ref@?$com_ptr@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=14
void __fastcall lambda_665315f8e7a3be3e9382c02473f3b139_::operator()(__int64 *a1, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int *v13; // r9
  int CloudPCMode; // eax
  unsigned int v15; // edx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  char *v24; // rax
  _QWORD *v25; // rdi
  _QWORD *v26; // rax
  __int64 v27; // rcx
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  PVOID v30; // rsi
  void (__fastcall *v31)(PVOID, winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation **, volatile signed __int32 **); // rdi
  __int64 *v32; // rax
  RTL_SRWLOCK **v33; // rcx
  __int64 *v34; // rax
  PVOID Ptr; // rsi
  void (__fastcall *v36)(PVOID, winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation **, volatile signed __int32 **); // rdi
  __int64 *v37; // rax
  volatile signed __int32 *v38; // [rsp+20h] [rbp-89h] BYREF
  RTL_SRWLOCK *v39[2]; // [rsp+28h] [rbp-81h] BYREF
  winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation *v40; // [rsp+38h] [rbp-71h] BYREF
  std::_Ref_count_base *v41; // [rsp+40h] [rbp-69h]
  volatile signed __int32 *v42; // [rsp+48h] [rbp-61h] BYREF
  RTL_SRWLOCK *v43; // [rsp+50h] [rbp-59h] BYREF
  RTL_SRWLOCK *v44; // [rsp+58h] [rbp-51h] BYREF
  _BYTE v45[48]; // [rsp+60h] [rbp-49h] BYREF
  __int64 v46; // [rsp+90h] [rbp-19h]
  _QWORD v47[4]; // [rsp+A0h] [rbp-9h] BYREF
  _BYTE v48[32]; // [rsp+C0h] [rbp+17h] BYREF

  winrt::weak_ref<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::get(a1, &v43);
  v5 = v43;
  if ( !v43 )
  {
LABEL_32:
    if ( !v5 )
    {
      return;
    }
    goto LABEL_33;
  }
  v6 = a1[2];
  if ( v6 && *(_DWORD *)(v6 + 8) )
  {
    std::weak_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>::lock(
      (__int64)(a1 + 1),
      &v40);
    if ( (unsigned int)(*(_DWORD *)(a3 + 4) - 3) > 2 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::GetImpl'::`2'::impl,
             v7,
             v8,
             v9) )
      {
        CloudPCMode = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode();
      }
      else
      {
        CloudPCMode = CloudPCHelpers::GetCloudPCMode(v11, v10, v12, v13);
      }
      if ( CloudPCMode != 1 )
      {
        if ( !CloudPCMode )
        {
          winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown(
            (RTL_SRWLOCK *)v40,
            0);
          winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::OnTransitionScreenDismissed((RTL_SRWLOCK *)v40);
          Ptr = v5[5].Ptr;
          v36 = *(void (__fastcall **)(PVOID, winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation **, volatile signed __int32 **))(*(_QWORD *)Ptr + 32LL);
          winrt::hstring::hstring((winrt::hstring *)&v38, &Buffer);
          v36(Ptr, &v40, &v38);
          winrt::hstring::~hstring(&v38);
          wil::srwlock::lock_exclusive(v5 + 7, v39);
          v37 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                             v40,
                             (winrt::Windows::Foundation::IUnknown *)&v44);
          winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
            v37,
            &v38);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v44);
          std::_Hash<std::_Umap_traits<winrt::hstring,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>>>,0>>::erase(
            &v5[9].Ptr,
            (__int64 *)&v38);
          winrt::hstring::~hstring(&v38);
          v33 = v39;
LABEL_30:
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v33);
          v34 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                             v40,
                             (winrt::Windows::Foundation::IUnknown *)v39);
          winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
            v34,
            &v42);
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v39);
          winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::DisconnectProvider((const struct winrt::hstring *)&v42);
          winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::CleanUpRemoteSystem((const struct winrt::hstring *)&v42);
          winrt::hstring::~hstring(&v42);
          if ( v41 )
          {
            std::_Ref_count_base::_Decref(v41);
          }
          goto LABEL_32;
        }
LABEL_29:
        wil::srwlock::lock_exclusive(v5 + 7, &v44);
        v30 = v5[5].Ptr;
        v31 = *(void (__fastcall **)(PVOID, winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation **, volatile signed __int32 **))(*(_QWORD *)v30 + 32LL);
        winrt::hstring::hstring((winrt::hstring *)&v38, &Buffer);
        v31(v30, &v40, &v38);
        winrt::hstring::~hstring(&v38);
        v32 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::RemoteDesktopProviderInfo(
                           v40,
                           (winrt::Windows::Foundation::IUnknown *)v39);
        winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
          v32,
          &v38);
        winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)v39);
        std::_Hash<std::_Umap_traits<winrt::hstring,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>>>,0>>::erase(
          &v5[9].Ptr,
          (__int64 *)&v38);
        winrt::hstring::~hstring(&v38);
        v33 = &v44;
        goto LABEL_30;
      }
      tip::open_and_watch_errors<tip::tip_test<_tip_BootToCloudPCTest>>((struct wil::details::IFailureCallback *)v45);
      if ( !tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v45) )
      {
LABEL_28:
        tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v45);
        goto LABEL_29;
      }
      v15 = *(_DWORD *)(a3 + 4);
      if ( v15 == 6 )
      {
        v16 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v45, v39);
        v17 = *v16 + 200LL;
        if ( !*v16 )
        {
          v17 = 24LL;
        }
        std::wstring::assign((void **)v17, L"User clicked cancel button", 0x1AuLL);
        tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)v39);
        v18 = *tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v45, v39);
        v19 = v18 + 193;
        v20 = 17LL;
      }
      else
      {
        if ( v15 == 1 )
        {
          v21 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v45, v39);
          v22 = *v21 + 200LL;
          if ( !*v21 )
          {
            v22 = 24LL;
          }
          std::wstring::assign((void **)v22, L"Timeout Occurred", 0x10uLL);
          tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)v39);
          v23 = *tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v45, v39);
          v19 = v23 + 192;
          if ( !v23 )
          {
            v19 = 16LL;
          }
          goto LABEL_25;
        }
        v24 = (char *)std::to_wstring((__int64)v48, v15);
        v25 = std::operator+<unsigned short>(
                v47,
                (char *)L"RemoteSessionWindowManager::ActivateRemoteDesktopProvider, Exited CloudPC, Dismissal Reason: ",
                v24);
        v26 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v45, v39);
        v27 = *v26 + 200LL;
        if ( !*v26 )
        {
          v27 = 24LL;
        }
        std::wstring::operator=((_OWORD *)v27, (__int64)v25);
        tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)v39);
        std::wstring::_Tidy_deallocate((__int64)v47);
        std::wstring::_Tidy_deallocate((__int64)v48);
        v18 = *tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v45, v39);
        v19 = v18 + 191;
        v20 = 15LL;
      }
      if ( !v18 )
      {
        v19 = v20;
      }
LABEL_25:
      *(_BYTE *)v19 = 1;
      tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)v39);
      tip::details::test_common_data<1>::complete(v46 + 8);
      ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting[0];
      if ( `TestControlReporting'::`2'::s_pfnTestControlReporting[0]
        || (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle(),
            ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
            (`TestControlReporting'::`2'::s_pfnTestControlReporting[0] = (__int64)ProcAddress) != 0) )
      {
        ProcAddress(0LL);
      }
      goto LABEL_28;
    }
    if ( v41 )
    {
      std::_Ref_count_base::_Decref(v41);
    }
  }
LABEL_33:
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::unconditional_release_ref((volatile signed __int64 **)&v43);
}
