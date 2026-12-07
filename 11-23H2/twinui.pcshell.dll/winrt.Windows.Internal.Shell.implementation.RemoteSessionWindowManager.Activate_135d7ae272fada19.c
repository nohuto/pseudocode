/*
 * XREFs of ?ActivateRemoteDesktopProvider@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBURemoteDesktopProviderInfo@3456@@Z
 * Callers:
 *     ?ActivateRemoteDesktop@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 *     _lambda_1b883f708510332cacc7ae6dcbc72df7_::operator()
 * Callees:
 *     ??$ActivateInstance@UTransitionScreen@1CloudDesktop@Shell@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUTransitionScreen@4CloudDesktop@Shell@Internal@23@XZ
 *     ??$call@P6A?AUTransitionScreen@1CloudDesktop@Shell@Internal@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z@?$factory_cache_entry@UTransitionScreen@1CloudDesktop@Shell@Internal@Windows@winrt@@UIActivationFactory@Foundation@56@@impl@winrt@@QEAA?A_P$$QEAP6A?AUTransitionScreen@3CloudDesktop@Shell@Internal@Windows@2@AEBUIActivationFactory@Foundation@72@@Z@Z
 *     ??$emplace@U?$pair@$$CBUhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBUhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@1@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@std@@@1@AEBUhstring@winrt@@@Z
 *     ??$make_shared@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@AEBURemoteDesktopProviderInfo@3456@AEAUTransitionScreen@8CloudDesktop@3456@AEAUTransitionScreenId@893456@W4CloudPCState@3456@_N@std@@YA?AV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@0@AEBURemoteDesktopProviderInfo@Shell@Internal@Windows@winrt@@AEAUTransitionScreen@7CloudDesktop@3456@AEAUTransitionScreenId@783456@$$QEAW4CloudPCState@3456@$$QEA_N@Z
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_RemoteSessionActivationTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?GetCloudPCMode@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAIXZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?SubscribeToRemoteSessionExitRequestedEvent@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 *     ?SubsribeToTransitionScreenDismissEvent@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 *     ?SubsribeToWaitOnLocalPCRequestedEvent@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::ActivateRemoteDesktopProvider(
        winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *this,
        const struct winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo *a2)
{
  volatile signed __int32 *v4; // rdi
  __int64 *v5; // rax
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // rcx
  const char *v7; // r9
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rax
  volatile signed __int32 **v10; // rax
  volatile signed __int32 *v11; // rdx
  __int64 v12; // [rsp+30h] [rbp-B8h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp-B0h] BYREF
  std::_Ref_count_base *v14; // [rsp+40h] [rbp-A8h]
  RTL_SRWLOCK *v15; // [rsp+48h] [rbp-A0h] BYREF
  std::_Ref_count_base *v16; // [rsp+50h] [rbp-98h]
  volatile signed __int32 *v17; // [rsp+58h] [rbp-90h] BYREF
  __int64 v18; // [rsp+60h] [rbp-88h] BYREF
  std::_Ref_count_base *v19; // [rsp+68h] [rbp-80h]
  __int64 *v20; // [rsp+70h] [rbp-78h]
  _BYTE v21[8]; // [rsp+80h] [rbp-68h] BYREF
  _BYTE v22[24]; // [rsp+88h] [rbp-60h] BYREF
  int v23; // [rsp+A0h] [rbp-48h]
  __int64 v24; // [rsp+B0h] [rbp-38h] BYREF
  std::_Ref_count_base *v25; // [rsp+B8h] [rbp-30h]
  _BYTE v26[40]; // [rsp+C0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  __int64 (__fastcall *v28)(const struct winrt::Windows::Foundation::IActivationFactory *); // [rsp+F0h] [rbp+8h] BYREF
  __int64 v29; // [rsp+100h] [rbp+18h] BYREF
  int v30; // [rsp+108h] [rbp+20h] BYREF

  v4 = (volatile signed __int32 *)((char *)this + 56);
  AcquireSRWLockShared((PSRWLOCK)this + 7);
  v13 = v4;
  try
  {
    v5 = winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
           (__int64 *)a2,
           &v28);
    std::_Hash<std::_Umap_traits<winrt::hstring,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>>>,0>>::find<void>(
      (_QWORD *)this + 9,
      &v29,
      v5);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v28);
    if ( v29 == *((_QWORD *)this + 10) )
    {
      if ( v4 )
      {
        ReleaseSRWLockShared((PSRWLOCK)v4);
      }
      v20 = &qword_180992238;
      _InterlockedIncrement64(&qword_180992238);
      if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen,winrt::Windows::Foundation::IActivationFactory> )
      {
        winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen>(
          &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen,winrt::Windows::Foundation::IActivationFactory>,
          &v12);
        _InterlockedDecrement64(&qword_180992238);
      }
      else
      {
        _InterlockedDecrement64(&qword_180992238);
        v28 = _lambda_0720d4f4c42f5e4bba7fd612998905f8_::_lambda_invoker_cdecl_;
        winrt::impl::factory_cache_entry<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
          v6,
          (__int64)&v12,
          (void (__fastcall **)(__int64, __int64 *))&v28);
      }
      (*(void (__fastcall **)(_QWORD, int *, __int64 *, const struct winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo *))(**((_QWORD **)this + 3) + 16LL))(
        *((_QWORD *)this + 3),
        &v30,
        &v12,
        a2);
      LOBYTE(v28) = 1;
      LODWORD(v29) = 0;
      std::make_shared<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation,winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo const &,winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen &,winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId &,enum winrt::Windows::Internal::Shell::CloudPCState,bool>(
        &v15,
        a2,
        &v12,
        &v30,
        (int *)&v29,
        (char *)&v28);
      AcquireSRWLockExclusive((PSRWLOCK)v4);
      v28 = (__int64 (__fastcall *)(const struct winrt::Windows::Foundation::IActivationFactory *))v4;
      v10 = (volatile signed __int32 **)winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
                                          (__int64 *)a2,
                                          &v13);
      v11 = *v10;
      *v10 = 0LL;
      v17 = v11;
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v18,
        &v15);
      std::_Hash<std::_Umap_traits<winrt::hstring,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>>>,0>>::emplace<std::pair<winrt::hstring const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>>>(
        (float *)this + 18,
        (__int64)v26,
        (__int64 *)&v17);
      if ( v19 )
      {
        std::_Ref_count_base::_Decref(v19);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
      if ( v4 )
      {
        ReleaseSRWLockExclusive((PSRWLOCK)v4);
      }
      winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::SubsribeToTransitionScreenDismissEvent(
        (volatile signed __int64 *)this,
        &v15);
      if ( !(unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode() )
      {
        winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::SubsribeToWaitOnLocalPCRequestedEvent(
          (volatile signed __int64 *)this,
          (__int64)&v15);
        winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::SubscribeToRemoteSessionExitRequestedEvent(
          (volatile signed __int64 *)this,
          &v15);
      }
      *((_BYTE *)this + 248) = 1;
      if ( v16 )
      {
        std::_Ref_count_base::_Decref(v16);
      }
      if ( v12 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v12);
      }
    }
    else
    {
      tip::open_and_watch_errors<tip::tip_test<_tip_RemoteSessionActivationTipTest>>((struct wil::details::IFailureCallback *)v21);
      if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v21) )
      {
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          &v13,
          &v24);
        v8 = v13;
        tip::details::test_common_data<1>::begin_update((__int64)(v13 + 2));
        v9 = (__int64)(v8 + 46);
        if ( !v8 )
        {
          v9 = 8LL;
        }
        *(_BYTE *)v9 = 1;
        if ( v8 )
        {
          tip::details::test_common_data<1>::end_update((__int64)(v8 + 2));
          std::shared_ptr<PeoplePaneViewInfo>::reset(&v13);
        }
        if ( v14 )
        {
          std::_Ref_count_base::_Decref(v14);
        }
        tip::details::test_common_data<1>::complete(v24 + 8);
      }
      if ( v25 )
      {
        std::_Ref_count_base::_Decref(v25);
      }
      if ( v23 )
      {
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
      }
      if ( v4 )
      {
        ReleaseSRWLockShared((PSRWLOCK)v4);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1A9,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionwindowmanager.cpp",
      v7);
  }
}
