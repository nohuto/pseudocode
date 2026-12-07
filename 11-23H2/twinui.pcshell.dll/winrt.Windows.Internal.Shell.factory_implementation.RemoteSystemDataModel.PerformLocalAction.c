/*
 * XREFs of ?PerformLocalAction@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXAEBW4RemoteDesktopLocalAction@3456@@Z
 * Callers:
 *     ?PerformLocalAction@?$produce@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@UIRemoteSessionWindowManager@3456@@impl@winrt@@UEAAHH@Z
 * Callees:
 *     ??$LocalActionTriggered@AEAIIAEAY0BAE@G@CloudPCTelemetryCore@@SAXAEAI$$QEAIAEAY0BAE@G@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?First@?$consume_Windows_Foundation_Collections_IIterable@U?$IMap@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@IUhstring@winrt@@@2345@@impl@winrt@@QEBA@XZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?Key@?$consume_Windows_Foundation_Collections_IKeyValuePair@U?$IKeyValuePair@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@IUhstring@5@@impl@winrt@@QEBA@XZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_PerformLocalActionTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_PerformLocalActionTipTest@@@2@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?TryGetHostServicesForAppProcess@RemoteSystemServiceBroker@implementation@Shell@Internal@Windows@winrt@@SA?AUIRemoteSystemServicesExtension@RemoteSystems@3456@AEBI@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::PerformLocalAction(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *this,
        const enum winrt::Windows::Internal::Shell::RemoteDesktopLocalAction *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rax
  void (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // rbx
  signed int v8; // eax
  unsigned int v9; // esi
  struct IUnknown *v10; // rdx
  int v11; // esi
  void (__fastcall *v12)(_QWORD, __int64 *, __int64 *); // rdi
  void **v13; // rax
  signed int v14; // eax
  signed int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  int *v18; // r9
  const unsigned __int16 *v19; // r8
  std::_Ref_count_base *v20; // rbx
  __int64 v21; // rax
  std::_Ref_count_base *v22; // rbx
  __int64 v23; // rax
  _BYTE v24[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v25; // [rsp+24h] [rbp-DCh] BYREF
  void (__fastcall ***v26)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-D8h] BYREF
  void (__fastcall ***v27)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  std::_Ref_count_base *v28[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  std::_Ref_count_base *v31; // [rsp+58h] [rbp-A8h]
  _BYTE v32[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v33[24]; // [rsp+68h] [rbp-98h] BYREF
  int v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+90h] [rbp-70h] BYREF
  std::_Ref_count_base *v36; // [rsp+98h] [rbp-68h]
  _WORD pvData[264]; // [rsp+A0h] [rbp-60h] BYREF

  v25 = 0;
  *(_OWORD *)v28 = 0LL;
  tip::tip_test<_tip_PerformLocalActionTipTest>::start_and_watch_errors((__int64 *)v28, (__int64)v32);
  tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v28);
  v4 = *(_DWORD *)a2;
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    &v30,
    &v35);
  v5 = v30;
  tip::details::test_common_data<1>::begin_update(v30 + 8);
  v6 = v5 + 184;
  if ( !v5 )
  {
    v6 = 8LL;
  }
  *(_DWORD *)v6 = v4;
  if ( v5 )
  {
    tip::details::test_common_data<1>::end_update(v5 + 8);
    std::shared_ptr<PeoplePaneViewInfo>::reset(&v30);
  }
  if ( v31 )
  {
    std::_Ref_count_base::_Decref(v31);
  }
  if ( *((_BYTE *)this + 40) )
  {
    winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IMap<unsigned int,winrt::hstring>,winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>::First(
      (__int64 *)this + 32,
      &v26);
    v24[0] = 0;
    v7 = v26;
    v8 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64 *, __int64 *), _BYTE *))(*v26)[7])(v26, v24);
    if ( v8 < 0 )
    {
      winrt::throw_hresult(v8);
    }
    if ( v24[0] )
    {
      v26 = 0LL;
    }
    else
    {
      v7 = 0LL;
    }
    v27 = v7;
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v26);
    v9 = 3;
    v30 = 0LL;
    while ( !winrt::Windows::Foundation::operator==(&v27, &v30) )
    {
      v26 = 0LL;
      v11 = v9 | 8;
      v25 = v11;
      v12 = (*v7)[6];
      v13 = winrt::put_abi((winrt *)&v26, v10);
      v14 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64 *, __int64 *), void **))v12)(v7, v13);
      if ( v14 < 0 )
      {
        winrt::throw_hresult(v14);
      }
      v9 = v11 & 0xFFFFFFF3 | 4;
      v25 = winrt::impl::consume_Windows_Foundation_Collections_IKeyValuePair<winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>,unsigned int,winrt::hstring>::Key((__int64 *)&v26);
      winrt::Windows::Internal::Shell::implementation::RemoteSystemServiceBroker::TryGetHostServicesForAppProcess(
        &v29,
        &v25);
      if ( v29 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 56LL))(v29, *(unsigned int *)a2);
        if ( v15 < 0 )
        {
          winrt::throw_hresult(v15);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
               v16,
               v17,
               v18) )
        {
          CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v19);
          v25 = *(_DWORD *)a2;
          CloudPCTelemetryCore::LocalActionTriggered<unsigned int &,unsigned int,unsigned short (&)[260]>(
            (_DWORD *)this + 11,
            &v25,
            (__int64)pvData);
        }
      }
      else
      {
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          v28,
          &v35);
        v20 = v28[0];
        tip::details::test_common_data<1>::begin_update((__int64)v28[0] + 8);
        v21 = (__int64)v20 + 188;
        if ( !v20 )
        {
          v21 = 12LL;
        }
        *(_BYTE *)v21 = 1;
        if ( v20 )
        {
          tip::details::test_common_data<1>::end_update((__int64)v20 + 8);
          std::shared_ptr<PeoplePaneViewInfo>::reset(v28);
        }
        if ( v28[1] )
        {
          std::_Ref_count_base::_Decref(v28[1]);
        }
      }
      if ( v29 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v29);
      }
      if ( v26 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v26);
      }
      winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::operator++((winrt::Windows::Foundation::IUnknown *)&v27);
      v7 = v27;
    }
    if ( v7 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    }
  }
  else
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      v28,
      &v35);
    v22 = v28[0];
    tip::details::test_common_data<1>::begin_update((__int64)v28[0] + 8);
    v23 = (__int64)v22 + 189;
    if ( !v22 )
    {
      v23 = 13LL;
    }
    *(_BYTE *)v23 = 1;
    if ( v22 )
    {
      tip::details::test_common_data<1>::end_update((__int64)v22 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(v28);
    }
    if ( v28[1] )
    {
      std::_Ref_count_base::_Decref(v28[1]);
    }
  }
  tip::details::test_common_data<1>::complete(v35 + 8);
  if ( v36 )
  {
    std::_Ref_count_base::_Decref(v36);
  }
  if ( v34 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
  }
}
