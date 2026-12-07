/*
 * XREFs of _lambda_1b883f708510332cacc7ae6dcbc72df7_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_1b883f708510332cacc7ae6dcbc72df7__void___cdecl(void)_::operator()
 * Callees:
 *     ??$as@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AU?$com_ptr@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$LogonTasksCompleted@PEBG@CloudPCTelemetryCore@@SAX$$QEAPEBG@Z
 *     ??$make@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@AEAY00$$CBG@winrt@@YA?A_PAEBUhstring@0@AEAY00$$CBG@Z
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_BootToCloudPCTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ActivateRemoteDesktopProvider@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBURemoteDesktopProviderInfo@3456@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_1b883f708510332cacc7ae6dcbc72df7_::operator()(__int64 *a1, __int64 a2, __int64 a3, int *a4)
{
  winrt::hstring *CorrelationId; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  signed int v9; // eax
  __int64 v10; // rdx
  winrt::impl *v11; // r8
  const struct winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo *v12; // rax
  winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  __int64 v20; // [rsp+20h] [rbp-50h] BYREF
  std::_Ref_count_base *v21; // [rsp+28h] [rbp-48h]
  _BYTE v22[8]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v23[24]; // [rsp+38h] [rbp-38h] BYREF
  int v24; // [rsp+50h] [rbp-20h]
  __int64 v25; // [rsp+60h] [rbp-10h] BYREF
  std::_Ref_count_base *v26; // [rsp+68h] [rbp-8h]
  const unsigned __int16 *v27; // [rsp+90h] [rbp+20h] BYREF
  winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *v28; // [rsp+98h] [rbp+28h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    CorrelationId = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                      (winrt::hstring *)&v28,
                      &c_bootSystemId);
    v27 = winrt::hstring::c_str(CorrelationId);
    CloudPCTelemetryCore::LogonTasksCompleted<unsigned short const *>((__int64 *)&v27);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v28);
  }
  tip::open_and_watch_errors<tip::tip_test<_tip_BootToCloudPCTest>>((struct wil::details::IFailureCallback *)v22);
  if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v22) )
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v20,
      &v25);
    v6 = v20;
    tip::details::test_common_data<1>::begin_update(v20 + 8);
    v7 = v6 + 200;
    if ( !v6 )
    {
      v7 = 24LL;
    }
    std::wstring::assign((void **)v7, L"CloudPCComponent::SubscribeToLogon, Winlogon Complete", 0x35uLL);
    if ( v6 )
    {
      tip::details::test_common_data<1>::end_update(v6 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v20);
    }
    if ( v21 )
    {
      std::_Ref_count_base::_Decref(v21);
    }
  }
  v8 = *a1;
  LOBYTE(v27) = 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 **))(**(_QWORD **)(v8 + 104) + 96LL))(
         *(_QWORD *)(v8 + 104),
         &v27);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9);
  }
  if ( (_BYTE)v27 )
  {
    if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v22) )
    {
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v20,
        &v25);
      v14 = v20;
      tip::details::test_common_data<1>::begin_update(v20 + 8);
      v15 = v14 + 200;
      if ( !v14 )
      {
        v15 = 24LL;
      }
      std::wstring::assign((void **)v15, L"CloudPCComponent::SubscribeToLogon, Provider App Already Activated", 0x42uLL);
      if ( v14 )
      {
        tip::details::test_common_data<1>::end_update(v14 + 8);
        std::shared_ptr<PeoplePaneViewInfo>::reset(&v20);
      }
      if ( v21 )
      {
        std::_Ref_count_base::_Decref(v21);
      }
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v20,
        &v25);
      v16 = v20;
      tip::details::test_common_data<1>::begin_update(v20 + 8);
      v17 = v16 + 186;
      if ( !v16 )
      {
        v17 = 10LL;
      }
      *(_BYTE *)v17 = 1;
      if ( v16 )
      {
        tip::details::test_common_data<1>::end_update(v16 + 8);
        std::shared_ptr<PeoplePaneViewInfo>::reset(&v20);
      }
      if ( v21 )
      {
        std::_Ref_count_base::_Decref(v21);
      }
      tip::details::test_common_data<1>::complete(v25 + 8);
      ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting[0];
      if ( `TestControlReporting'::`2'::s_pfnTestControlReporting[0]
        || (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle(),
            ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
            (`TestControlReporting'::`2'::s_pfnTestControlReporting[0] = (__int64)ProcAddress) != 0) )
      {
        ProcAddress(0LL);
      }
    }
  }
  else
  {
    winrt::impl::as<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      (__int64 *)&v28,
      *(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(*a1 + 104));
    v12 = (const struct winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo *)winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::hstring const &,unsigned short const (&)[1]>(
                                                                                       &v27,
                                                                                       v10,
                                                                                       v11);
    v13 = v28;
    winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::ActivateRemoteDesktopProvider(v28, v12);
    if ( v27 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    }
    if ( v13 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::unconditional_release_ref((volatile signed __int64 **)&v28);
    }
  }
  if ( v26 )
  {
    std::_Ref_count_base::_Decref(v26);
  }
  if ( v24 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  }
}
