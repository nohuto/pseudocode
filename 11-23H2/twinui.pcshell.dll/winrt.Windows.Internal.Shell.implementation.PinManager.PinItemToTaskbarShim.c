/*
 * XREFs of ?PinItemToTaskbarShim@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEFBU_ITEMIDLIST@@W4PINNEDLISTMODIFYCALLER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA@AEBV01@@Z
 *     ??1PinManagerPinItemToTaskbarShim@PinManagerTelemetry@@QEAA@XZ
 *     ??B?$implements@UPinManager@implementation@Shell@Internal@Windows@winrt@@U13456@UIPinManagerInterop3@@Uimmersive_shell_component@6@@winrt@@QEBA?AUIInspectable@Foundation@Windows@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PinManagerRemoveShim@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetProcessHandleForClientOfObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@1@PEAUIUnknown@@K@Z
 *     ?PinItemToTaskbarShimAsync@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA?AUfire_and_forget@6@PEFBU_ITEMIDLIST@@W4PINNEDLISTMODIFYCALLER@@VPinManagerPinItemToTaskbarShim@PinManagerTelemetry@@V?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@V?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetStopResult@?$ActivityBase@VPinManagerTelemetry@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXJPEAJ@Z
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@2@XZ
 *     ?StartActivity@PinManagerPinItemToTaskbarShim@PinManagerTelemetry@@QEAAXXZ
 *     ?Stop@PinManagerPinItemToTaskbarShim@PinManagerTelemetry@@QEAAXPEBG00W4PinManagerRequestPinItemResult@2@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?TryGetProcessImageName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::IsTrustedWindowsPinProcess
 *     _anonymous_namespace_::PinShellItem
 *     _anonymous_namespace_::TryGetProcessPublisher
 *     memset_0
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::PinItemToTaskbarShim(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  int v4; // esi
  volatile signed __int32 *v7; // rdi
  __int64 v8; // rdx
  volatile signed __int32 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rdx
  volatile signed __int32 *v12; // rdi
  __int64 v13; // rdx
  int v14; // esi
  __int64 *ProcessPublisher; // rax
  __int64 v16; // rdi
  __int64 *ProcessImageName; // rax
  __int64 v18; // rbx
  __int64 *v19; // rbx
  _BYTE v21[8]; // [rsp+40h] [rbp-388h] BYREF
  LPVOID v22; // [rsp+48h] [rbp-380h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-378h] BYREF
  LPVOID v24; // [rsp+58h] [rbp-370h] BYREF
  __int64 v25; // [rsp+60h] [rbp-368h] BYREF
  volatile signed __int32 *v26; // [rsp+68h] [rbp-360h] BYREF
  _QWORD v27[4]; // [rsp+70h] [rbp-358h] BYREF
  int v28; // [rsp+90h] [rbp-338h]
  __int64 v29; // [rsp+98h] [rbp-330h]
  __int64 v30; // [rsp+A0h] [rbp-328h]
  _QWORD v31[4]; // [rsp+A8h] [rbp-320h] BYREF
  volatile signed __int32 *v32[40]; // [rsp+C8h] [rbp-300h] BYREF
  LPVOID v33; // [rsp+208h] [rbp-1C0h] BYREF
  HANDLE hObject; // [rsp+210h] [rbp-1B8h] BYREF
  _OWORD v35[2]; // [rsp+218h] [rbp-1B0h] BYREF
  __int128 v36; // [rsp+238h] [rbp-190h]
  LPVOID v37; // [rsp+248h] [rbp-180h]
  volatile signed __int32 *v38[40]; // [rsp+250h] [rbp-178h] BYREF

  v4 = a3;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PinManagerRemoveShim>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_Servicing_PinManagerRemoveShim>::GetImpl'::`2'::impl,
          a2,
          a3,
          a4) )
  {
    v33 = 0LL;
    v7 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v33);
    pv = (LPVOID)v7;
    if ( v7 )
    {
      _InterlockedIncrement(v7 + 332);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v7 + 2));
    *((_DWORD *)v7 + 66) = 2;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v7 + 2), v8);
    wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
    if ( pv )
    {
      tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)pv);
    }
    v9 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v33);
    v24 = (LPVOID)v9;
    if ( v9 )
    {
      _InterlockedIncrement(v9 + 332);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v9 + 2));
    *((_DWORD *)v9 + 329) = v4;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v9 + 2), v10);
    wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v24);
    if ( v24 )
    {
      tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v24);
    }
    memset(v35, 0, sizeof(v35));
    v36 = 0LL;
    v37 = 0LL;
    tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::start_and_watch_errors(
      (volatile signed __int32 **)&v33,
      (struct wil::details::IFailureCallback *)v35);
    memset_0(v38, 0, sizeof(v38));
    wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v38,
      (__int64)"PinManagerPinItemToTaskbarShim");
    v38[0] = (volatile signed __int32 *)&PinManagerTelemetry::PinManagerPinItemToTaskbarShim::`vftable';
    PinManagerTelemetry::PinManagerPinItemToTaskbarShim::StartActivity((PinManagerTelemetry::PinManagerPinItemToTaskbarShim *)v38);
    hObject = 0LL;
    v11 = *(_QWORD *)winrt::implements<winrt::Windows::Internal::Shell::implementation::PinManager,winrt::Windows::Internal::Shell::PinManager,IPinManagerInterop3,winrt::immersive_shell_component>::operator winrt::Windows::Foundation::IInspectable(
                       a1,
                       (winrt *)&v25);
    wil::GetProcessHandleForClientOfObject(&hObject, v11);
    if ( v25 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v25);
    }
    if ( anonymous_namespace_::IsTrustedWindowsPinProcess((__int64)hObject, (volatile signed __int32 **)&v33) )
    {
      v12 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v33);
      v22 = (LPVOID)v12;
      if ( v12 )
      {
        _InterlockedIncrement(v12 + 332);
      }
      tip2::details::shared_data<0,0,1>::begin_update((__int64)(v12 + 2));
      *((_DWORD *)v12 + 327) = 1;
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v12 + 2), v13);
      wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v22);
      if ( v22 )
      {
        tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v22);
      }
      v14 = anonymous_namespace_::PinShellItem(a2, v4, (__int64)&v33);
      ProcessPublisher = anonymous_namespace_::TryGetProcessPublisher(v27, (__int64)hObject);
      v16 = (__int64)ProcessPublisher;
      if ( (unsigned __int64)ProcessPublisher[3] >= 8 )
      {
        v16 = *ProcessPublisher;
      }
      ProcessImageName = TryGetProcessImageName(v31, (__int64)hObject);
      v18 = (__int64)ProcessImageName;
      if ( (unsigned __int64)ProcessImageName[3] >= 8 )
      {
        v18 = *ProcessImageName;
      }
      wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v38,
        v14);
      PinManagerTelemetry::PinManagerPinItemToTaskbarShim::Stop((__int64)v38, (__int64)&Buffer, v18, v16, 0);
      std::wstring::_Tidy_deallocate((__int64)v31);
      std::wstring::_Tidy_deallocate((__int64)v27);
    }
    else
    {
      v27[0] = &tip2::test_watcher<tip2::details::merged_data<_tip_SearchHideTest,_tip_SearchHideTest>>::`vftable';
      v27[1] = 0LL;
      v27[2] = v27;
      v27[3] = 0LL;
      v28 = 0;
      v29 = 0LL;
      v30 = 0LL;
      v19 = (__int64 *)tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>(
                         &v26,
                         (volatile signed __int32 **)&v33);
      wil::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PinManagerTelemetry,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
        (__int64)v32,
        (__int64)v38);
      v32[0] = (volatile signed __int32 *)&PinManagerTelemetry::PinManagerPinItemToTaskbarShim::`vftable';
      winrt::Windows::Internal::Shell::implementation::PinManager::PinItemToTaskbarShimAsync(
        a1,
        v21,
        a2,
        v4,
        v32,
        v19,
        (__int64)v27);
    }
    if ( hObject )
    {
      CloseHandle(hObject);
    }
    PinManagerTelemetry::PinManagerPinItemToTaskbarShim::~PinManagerPinItemToTaskbarShim(v38);
    if ( v37 )
    {
      tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v37);
    }
    if ( (_DWORD)v36 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)((char *)v35 + 8));
    }
    if ( v33 )
    {
      tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v33);
    }
  }
  return 0LL;
}
