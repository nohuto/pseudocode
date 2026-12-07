/*
 * XREFs of _lambda_5dd99ac34d6bd03dd8b88786cad3764c_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::AsyncOperationCompletedHandler_bool___lambda_5dd99ac34d6bd03dd8b88786cad3764c___::Invoke
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??$CPCProviderAppLaunchResult@IHAEAY0BAE@GPEBG_N_N@CloudPCTelemetryCore@@SAX$$QEAI$$QEAHAEAY0BAE@G$$QEAPEBG$$QEA_N4@Z
 *     ??$CPCProviderAppLaunchResult@IHPEBGPEBG_N_N@CloudPCTelemetryCore@@SAX$$QEAI$$QEAH$$QEAPEBG2$$QEA_N3@Z
 *     ??$CPCProviderAppLaunchResult@IIAEAY0BAE@GPEBG_N_N@CloudPCTelemetryCore@@SAX$$QEAI0AEAY0BAE@G$$QEAPEBG$$QEA_N3@Z
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_RemoteSessionActivationTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z
 *     ??0hresult_canceled@winrt@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ??C?$test_watcher@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA?AV?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?GetBootToCloudModeType@CloudPCHelpers@@YA?AW4BootModeType@1@XZ
 *     ?GetCloudPCMode@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAIXZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_5dd99ac34d6bd03dd8b88786cad3764c_::operator()(_QWORD *a1, __int64 *a2)
{
  const unsigned __int16 *v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9
  int v16; // eax
  winrt::hstring *v17; // rdi
  int v18; // eax
  winrt::hstring *CorrelationId; // rax
  __int64 *v20; // rax
  _QWORD *v21; // rbx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  char Results; // [rsp+30h] [rbp-D0h] BYREF
  char v25[3]; // [rsp+31h] [rbp-CFh] BYREF
  int BootToCloudModeType; // [rsp+34h] [rbp-CCh] BYREF
  int v27; // [rsp+38h] [rbp-C8h] BYREF
  const unsigned __int16 *v28; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 pExceptionObject[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v31[64]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v32[4]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD pvData[264]; // [rsp+D0h] [rbp-30h] BYREF

  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 64LL))(*a1);
  if ( (unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode() == 1 )
  {
    CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v4);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
           v5,
           v6,
           v7) )
    {
      v8 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::Status(a2);
      if ( !v8 )
      {
        v8 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(a2);
      }
      if ( v8 == 2 )
      {
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      Results = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(a2);
      v25[0] = 1;
      v28 = winrt::hstring::c_str((winrt::hstring *)(a1 + 1));
      BootToCloudModeType = CloudPCHelpers::GetBootToCloudModeType(v10, v9, v11, v12);
      v27 = 1;
      CloudPCTelemetryCore::CPCProviderAppLaunchResult<unsigned int,unsigned int,unsigned short (&)[260],unsigned short const *,bool,bool>(
        &v27,
        &BootToCloudModeType,
        (__int64)pvData,
        (__int64 *)&v28,
        v25,
        &Results);
    }
    else
    {
      v16 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::Status(a2);
      if ( !v16 )
      {
        v16 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(a2);
      }
      if ( v16 == 2 )
      {
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      v25[0] = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(a2);
      Results = 1;
      v28 = winrt::hstring::c_str((winrt::hstring *)(a1 + 1));
      v27 = 0;
      BootToCloudModeType = 1;
      CloudPCTelemetryCore::CPCProviderAppLaunchResult<unsigned int,int,unsigned short (&)[260],unsigned short const *,bool,bool>(
        &BootToCloudModeType,
        &v27,
        (__int64)pvData,
        (__int64 *)&v28,
        &Results,
        v25);
    }
    v17 = (winrt::hstring *)(a1 + 1);
  }
  else
  {
    v18 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::Status(a2);
    if ( !v18 )
    {
      v18 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(a2);
    }
    if ( v18 == 2 )
    {
      winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject);
      throw (winrt::hresult_canceled *)pExceptionObject;
    }
    v25[0] = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(a2);
    Results = 1;
    v17 = (winrt::hstring *)(a1 + 1);
    v28 = winrt::hstring::c_str(v17);
    CorrelationId = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                      (winrt::hstring *)&v29,
                      (__int64 *)v17);
    pExceptionObject[0] = (__int64)winrt::hstring::c_str(CorrelationId);
    v27 = 0;
    BootToCloudModeType = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode();
    CloudPCTelemetryCore::CPCProviderAppLaunchResult<unsigned int,int,unsigned short const *,unsigned short const *,bool,bool>(
      &BootToCloudModeType,
      &v27,
      pExceptionObject,
      (__int64 *)&v28,
      &Results,
      v25);
    winrt::hstring::~hstring(&v29);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_SwitchBugFixes>::GetImpl'::`2'::impl,
         v13,
         v14,
         v15) )
  {
    tip::open_and_watch_errors<tip::tip_test<_tip_RemoteSessionActivationTipTest>>((struct wil::details::IFailureCallback *)v31);
    if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v31) )
    {
      v20 = (__int64 *)winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                         (winrt::hstring *)&v29,
                         (__int64 *)v17);
      v21 = std::wstring::wstring(v32, v20);
      v22 = tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v31, pExceptionObject);
      v23 = *v22 + 288LL;
      if ( !*v22 )
      {
        v23 = 112LL;
      }
      std::wstring::operator=((_OWORD *)v23, (__int64)v21);
      tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>(pExceptionObject);
      std::wstring::_Tidy_deallocate((__int64)v32);
      winrt::hstring::~hstring(&v29);
    }
    tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v31);
  }
}
