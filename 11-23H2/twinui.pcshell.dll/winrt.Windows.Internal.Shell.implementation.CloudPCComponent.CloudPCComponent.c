/*
 * XREFs of ??0CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ??0?$heap_implements@V?$module_count_wrapper@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@@details@wil@@@impl@winrt@@QEAA@XZ
 * Callees:
 *     ??$CPCComponentInitForBoot@AEAY0BAE@G@CloudPCTelemetryCore@@SAXAEAY0BAE@G@Z
 *     ??$make_shared@URemoteDesktopProviderPackageUninstallHandler@implementation@Shell@Internal@Windows@winrt@@$$V@std@@YA?AV?$shared_ptr@URemoteDesktopProviderPackageUninstallHandler@implementation@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_BootToCloudPCTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0immersive_shell_component@winrt@@QEAA@XZ
 *     ??0IViewWrapper@ViewManagerInterop@Shell@Internal@Windows@winrt@@QEAA@$$T@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?CopyCorrelationIdForBootUserSession@Utils@implementation@Shell@Internal@Windows@winrt@@SAXXZ
 *     ?CreateInstance@RemoteSessionWindowManagerFactory@implementation@Shell@Internal@Windows@winrt@@SA?AURemoteSessionWindowManager@3456@W4Mode@CloudPCHelpers@@@Z
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?GetBootToCloudModeType@CloudPCHelpers@@YA?AW4BootModeType@1@XZ
 *     ?GetCloudPCMode@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAIXZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?register_service_information@immersive_shell_component@winrt@@IEAAXU?$array_view@$$CBUservice_description@immersive_shell_component@winrt@@@2@@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
winrt::Windows::Internal::Shell::implementation::CloudPCComponent *__fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::CloudPCComponent(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this)
{
  winrt::Windows::Internal::Shell::implementation::CloudPCComponent *v1; // r14
  _QWORD *v2; // rcx
  __int64 (__fastcall ****v3)(_QWORD, __int64 *, int **); // r13
  int CloudPCMode; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  const unsigned __int16 *v13; // r8
  int *v14; // r9
  int BootToCloudModeType; // edi
  _QWORD *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  _QWORD *v19; // rbx
  _QWORD *v20; // r15
  __int64 v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // r8
  int *v24; // r9
  __int64 *v25; // rax
  const char *v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rdx
  std::_Ref_count_base *v29; // rcx
  winrt::Windows::Foundation::IUnknown *v30; // rax
  __int64 (__fastcall ***v31)(_QWORD, __int64 *, int **); // rcx
  signed int v32; // eax
  int *v34; // [rsp+20h] [rbp-308h] BYREF
  _QWORD *v35; // [rsp+28h] [rbp-300h] BYREF
  std::_Ref_count_base *v36; // [rsp+30h] [rbp-2F8h]
  __int128 v37; // [rsp+40h] [rbp-2E8h]
  winrt::Windows::Internal::Shell::implementation::CloudPCComponent *v38; // [rsp+50h] [rbp-2D8h]
  std::_Ref_count_base *v39[2]; // [rsp+60h] [rbp-2C8h] BYREF
  GUID v40; // [rsp+80h] [rbp-2A8h] BYREF
  __int64 v41; // [rsp+90h] [rbp-298h]
  int v42; // [rsp+98h] [rbp-290h]
  __int128 v43; // [rsp+A0h] [rbp-288h]
  __int64 v44; // [rsp+B0h] [rbp-278h] BYREF
  std::_Ref_count_base *v45; // [rsp+B8h] [rbp-270h]
  __int128 v46; // [rsp+C0h] [rbp-268h]
  int *v47; // [rsp+D0h] [rbp-258h]
  int v48; // [rsp+D8h] [rbp-250h]
  _WORD pvData[264]; // [rsp+E0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v1 = this;
  v38 = this;
  *((_QWORD *)this + 11) = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::AppBackupListener,winrt::Windows::Internal::Shell::IAppBackupListener>::`vftable';
  *((_QWORD *)this + 12) = &winrt::impl::produce<winrt::Windows::Internal::Shell::implementation::CloudPCComponent,winrt::Windows::Internal::Shell::RemoteSystems::IRemoteSystemProviderExtension>::`vftable';
  winrt::immersive_shell_component::immersive_shell_component(this);
  *v2 = &winrt::Windows::Internal::Shell::implementation::CloudPCComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IObjectWithSite,void>'};
  v2[1] = &winrt::Windows::Internal::Shell::DragDropSimulator::implementation::DragDropSimulatorComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IServiceProvider,void>'};
  v2[2] = &TouchGestureComponent::`vftable'{for `winrt::impl::producer_convert<winrt::immersive_shell_component,IImmersiveShellComponent,void>'};
  v2[4] = &winrt::Windows::Internal::Shell::implementation::CloudPCComponent::`vftable';
  v3 = (__int64 (__fastcall ****)(_QWORD, __int64 *, int **))(v2 + 13);
  v35 = v2 + 13;
  *(_QWORD *)&v37 = v2 + 13;
  v2[13] = 0LL;
  winrt::Windows::Internal::Shell::ViewManagerInterop::IViewWrapper::IViewWrapper(v2 + 14);
  v34 = (int *)((char *)v1 + 120);
  *((_DWORD *)v1 + 30) = 0;
  *((_QWORD *)v1 + 16) = 0LL;
  *((_QWORD *)v1 + 17) = 0LL;
  winrt::Windows::Internal::Shell::ViewManagerInterop::IViewWrapper::IViewWrapper((_QWORD *)v1 + 18);
  CloudPCMode = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode();
  *v34 = CloudPCMode;
  if ( CloudPCMode == 1 )
  {
    tip::start_and_watch_errors<tip::tip_test<_tip_BootToCloudPCTest>>((struct wil::details::IFailureCallback *)&v40);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_W365Boot_CopyCorrelationId>::GetImpl'::`2'::impl,
           v5,
           v6,
           v7) )
    {
      winrt::Windows::Internal::Shell::implementation::Utils::CopyCorrelationIdForBootUserSession();
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
           v8,
           v9,
           v10) )
    {
      BootToCloudModeType = CloudPCHelpers::GetBootToCloudModeType(v12, v11, (__int64)v13, v14);
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        &v35,
        &v44);
      v16 = v35;
      tip::details::test_common_data<1>::begin_update((__int64)(v35 + 1));
      v17 = (__int64)(v16 + 33);
      if ( !v16 )
      {
        v17 = 88LL;
      }
      *(_DWORD *)v17 = BootToCloudModeType;
      if ( v16 )
      {
        tip::details::test_common_data<1>::end_update((__int64)(v16 + 1));
        std::shared_ptr<PeoplePaneViewInfo>::reset(&v35);
      }
      if ( v36 )
      {
        std::_Ref_count_base::_Decref(v36);
      }
    }
    CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v13);
    v19 = std::wstring::wstring(v39, pvData, v18);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v35,
      &v44);
    v20 = v35;
    tip::details::test_common_data<1>::begin_update((__int64)(v35 + 1));
    v21 = (__int64)(v20 + 29);
    if ( !v20 )
    {
      v21 = 56LL;
    }
    if ( (_QWORD *)v21 != v19 )
    {
      std::wstring::_Tidy_deallocate(v21);
      *(_OWORD *)v21 = *(_OWORD *)v19;
      *(_OWORD *)(v21 + 16) = *((_OWORD *)v19 + 1);
      v19[2] = 0LL;
      v19[3] = 7LL;
      *(_WORD *)v19 = 0;
    }
    if ( v20 )
    {
      tip::details::test_common_data<1>::end_update((__int64)(v20 + 1));
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v35);
    }
    if ( v36 )
    {
      std::_Ref_count_base::_Decref(v36);
    }
    std::wstring::_Tidy_deallocate((__int64)v39);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_W365Boot_Engineering_Improvements>::GetImpl'::`2'::impl,
           v22,
           v23,
           v24) )
    {
      CloudPCTelemetryCore::CPCComponentInitForBoot<unsigned short (&)[260]>((__int64)pvData);
    }
    if ( v45 )
    {
      std::_Ref_count_base::_Decref(v45);
    }
    if ( (_DWORD)v43 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v40.Data4);
    }
  }
  else
  {
    try
    {
      v25 = std::make_shared<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderPackageUninstallHandler,>(v39);
      v27 = *v25;
      v28 = v25[1];
      *v25 = 0LL;
      v25[1] = 0LL;
      *((_QWORD *)v1 + 16) = v27;
      v29 = (std::_Ref_count_base *)*((_QWORD *)v1 + 17);
      *((_QWORD *)v1 + 17) = v28;
      if ( v29 )
      {
        std::_Ref_count_base::_Decref(v29);
      }
      if ( v39[1] )
      {
        std::_Ref_count_base::_Decref(v39[1]);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x49,
        (unsigned int)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
        v26);
      v1 = v38;
      v3 = (__int64 (__fastcall ****)(_QWORD, __int64 *, int **))v35;
    }
  }
  v30 = (winrt::Windows::Foundation::IUnknown *)winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManagerFactory::CreateInstance(
                                                  &v34,
                                                  *v34);
  winrt::Windows::Foundation::IUnknown::operator=((winrt::Windows::Foundation::IUnknown *)v37, v30);
  if ( v34 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v34);
  }
  v40 = GUID_7e72904e_3243_439d_919c_c6d5ca5d49e7;
  v41 = 0LL;
  v42 = 0;
  v43 = winrt::impl::guid_v<winrt::Windows::Internal::Shell::RemoteSystems::IRemoteSystemProviderExtension>;
  v44 = 0LL;
  LODWORD(v45) = 0;
  v46 = winrt::impl::guid_v<winrt::Windows::Internal::Shell::IRemoteSessionWindowManager>;
  v31 = *v3;
  if ( *v3 )
  {
    v34 = 0LL;
    v32 = (**v31)(v31, &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>, &v34);
    if ( v32 < 0 )
    {
      winrt::throw_hresult(v32);
    }
    v47 = v34;
  }
  else
  {
    v47 = 0LL;
  }
  v48 = 0;
  *(_QWORD *)&v37 = &v40;
  DWORD2(v37) = 3;
  *(_OWORD *)v39 = v37;
  winrt::immersive_shell_component::register_service_information((__int64)v1, (__int64)v39);
  `eh vector destructor iterator'(
    (char *)&v40,
    32LL,
    3LL,
    (void (*)(void *))winrt::immersive_shell_component::service_description::~service_description);
  return v1;
}
