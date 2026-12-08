/*
 * XREFs of ?GetDataFromFileMappings@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AURemoteSystem@RemoteSystemData@@AEBUWindowId@UI@56@@Z
 * Callers:
 *     ?RestoreRemoteSystemsDataAndNotifyOnLocal@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@AEBV?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@Z
 *     ?UpdateDataForWindow@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 * Callees:
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?CreateFromBytes@RemoteSystem@RemoteSystemData@@SA?AU12@PEBXI@Z
 *     ?data@?$consume_Windows_Storage_Streams_IBuffer@UIBuffer@Streams@Storage@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?ReadBufferFromSharedMemory@FileMappingHelpers@Util@@QEAA?AUIBuffer@Streams@Storage@Windows@winrt@@QEAUHWND__@@AEBUhstring@7@@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_FileMappingTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_FileMappingTipTest@@@2@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetDataFromFileMappings(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v6; // r15
  std::_Ref_count_base *v7; // rbx
  __int64 v8; // rax
  signed int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rbx
  volatile signed __int32 *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int *v19; // r9
  int CloudPCMode; // eax
  winrt::impl **v21; // rdx
  std::_Ref_count_base *v22; // rbx
  __int64 v23; // rax
  std::_Ref_count_base *v24; // rbx
  __int64 v25; // rax
  __int64 v26; // r14
  std::_Ref_count_base *v27; // rbx
  __int64 v28; // rax
  int v29; // esi
  volatile signed __int32 *v30; // rax
  std::_Ref_count_base *v32[2]; // [rsp+20h] [rbp-59h] BYREF
  volatile signed __int32 *v33; // [rsp+40h] [rbp-39h] BYREF
  __int128 v34; // [rsp+48h] [rbp-31h]
  __int16 v35; // [rsp+58h] [rbp-21h]
  _BYTE v36[8]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v37[24]; // [rsp+78h] [rbp-1h] BYREF
  int v38; // [rsp+90h] [rbp+17h]
  __int64 v39; // [rsp+A0h] [rbp+27h] BYREF
  std::_Ref_count_base *v40; // [rsp+A8h] [rbp+2Fh]
  unsigned int v41; // [rsp+E0h] [rbp+67h] BYREF
  __int64 (__fastcall ***v42)(_QWORD, void *, __int64 *); // [rsp+F0h] [rbp+77h] BYREF
  volatile signed __int32 *v43; // [rsp+F8h] [rbp+7Fh] BYREF

  v33 = 0LL;
  v34 = 0LL;
  v35 = -1;
  *(_OWORD *)v32 = 0LL;
  tip::tip_test<_tip_FileMappingTipTest>::start_and_watch_errors((__int64 *)v32, (__int64)v36);
  tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)v32);
  v6 = *a3;
  std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
    v32,
    &v39);
  v7 = v32[0];
  tip::details::test_common_data<1>::begin_update((__int64)v32[0] + 8);
  v8 = (__int64)v7 + 184;
  if ( !v7 )
  {
    v8 = 8LL;
  }
  *(_QWORD *)v8 = v6;
  if ( v7 )
  {
    tip::details::test_common_data<1>::end_update((__int64)v7 + 8);
    std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)v32);
  }
  if ( v32[1] )
  {
    std::_Ref_count_base::_Decref(v32[1]);
  }
  winrt::hstring::hstring((winrt::hstring *)&v43, L"RemoteSystemProvider");
  Util::FileMappingHelpers::ReadBufferFromSharedMemory(
    (_BYTE *)(a1 + 136),
    (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))&v42,
    v6,
    (__int64 *)&v43);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v43);
  if ( v42 )
  {
    v41 = 0;
    v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), unsigned int *))(*v42)[7])(
           v42,
           &v41);
    if ( v9 < 0 )
    {
      winrt::throw_hresult(v9);
    }
    v10 = winrt::impl::consume_Windows_Storage_Streams_IBuffer<winrt::Windows::Storage::Streams::IBuffer>::data(&v42);
    v11 = RemoteSystemData::RemoteSystem::CreateFromBytes((__int64)v32, v10, v41);
    if ( &v33 != (volatile signed __int32 **)v11 )
    {
      v12 = *(volatile signed __int32 **)v11;
      *(_QWORD *)v11 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(&v33, v12);
    }
    LODWORD(v34) = *(_DWORD *)(v11 + 8);
    *((_QWORD *)&v34 + 1) = *(_QWORD *)(v11 + 16);
    v35 = *(_WORD *)(v11 + 24);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v32);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::GetImpl'::`2'::impl,
           v13,
           v14,
           v15) )
    {
      CloudPCMode = *(_DWORD *)(a1 + 44);
    }
    else
    {
      CloudPCMode = CloudPCHelpers::GetCloudPCMode(v17, v16, v18, v19);
    }
    v21 = (winrt::impl **)&v33;
    if ( CloudPCMode == 1 )
    {
      v21 = (winrt::impl **)&c_bootSystemId;
    }
    winrt::hstring::operator=(&v33, v21);
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      v32,
      &v39);
    v22 = v32[0];
    tip::details::test_common_data<1>::begin_update((__int64)v32[0] + 8);
    v23 = (__int64)v22 + 192;
    if ( !v22 )
    {
      v23 = 16LL;
    }
    *(_BYTE *)v23 = 1;
    if ( v22 )
    {
      tip::details::test_common_data<1>::end_update((__int64)v22 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)v32);
    }
    if ( v32[1] )
    {
      std::_Ref_count_base::_Decref(v32[1]);
    }
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      v32,
      &v39);
    v24 = v32[0];
    tip::details::test_common_data<1>::begin_update((__int64)v32[0] + 8);
    v25 = (__int64)v24 + 200;
    if ( !v24 )
    {
      v25 = 24LL;
    }
    v26 = *((_QWORD *)&v34 + 1);
    *(_QWORD *)v25 = *((_QWORD *)&v34 + 1);
    if ( v24 )
    {
      tip::details::test_common_data<1>::end_update((__int64)v24 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)v32);
    }
    if ( v32[1] )
    {
      std::_Ref_count_base::_Decref(v32[1]);
    }
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      v32,
      &v39);
    v27 = v32[0];
    tip::details::test_common_data<1>::begin_update((__int64)v32[0] + 8);
    v28 = (__int64)v27 + 208;
    if ( !v27 )
    {
      v28 = 32LL;
    }
    v29 = v34;
    *(_DWORD *)v28 = v34;
    if ( v27 )
    {
      tip::details::test_common_data<1>::end_update((__int64)v27 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset((struct _GUID *)v32);
    }
    if ( v32[1] )
    {
      std::_Ref_count_base::_Decref(v32[1]);
    }
  }
  else
  {
    v26 = *((_QWORD *)&v34 + 1);
    v29 = v34;
  }
  tip::details::test_common_data<1>::complete(v39 + 8);
  v30 = v33;
  v33 = 0LL;
  *(_QWORD *)a2 = v30;
  *(_DWORD *)(a2 + 8) = v29;
  *(_QWORD *)(a2 + 16) = v26;
  *(_WORD *)(a2 + 24) = v35;
  if ( v42 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v42);
  }
  if ( v40 )
  {
    std::_Ref_count_base::_Decref(v40);
  }
  if ( v38 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v37);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
  return a2;
}
