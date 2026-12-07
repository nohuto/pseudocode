/*
 * XREFs of ?PinItemFromTrustedCaller@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEFBU_ITEMIDLIST@@W4PINNEDLISTMODIFYCALLER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@$0A@@?$optional@VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@std@@QEAAAEAV01@$$QEAVPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@Z
 *     ??$Start@PEBGPEBGW4PinManagerRequestPinItemResult@PinManagerTelemetry@@@PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@SA?AV01@$$QEAPEBG0$$QEAW4PinManagerRequestPinItemResult@1@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$optional@VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ??1PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@QEAA@XZ
 *     ??B?$implements@UPinManager@implementation@Shell@Internal@Windows@winrt@@U13456@UIPinManagerInterop3@@Uimmersive_shell_component@6@@winrt@@QEBA?AUIInspectable@Foundation@Windows@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W32PTU@@@details@wil@@QEAA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?CheckForTrustedCaller@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetProcessHandleForClientOfObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@1@PEAUIUnknown@@K@Z
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@2@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?StopWithResult@PinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@QEAAXJ@Z
 *     ?TryGetProcessImageName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z
 *     ?value@?$optional@VPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@@std@@QEGAAAEAVPinManagerPinItemFromTrustedCaller@PinManagerTelemetry@@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::PinShellItem
 *     _anonymous_namespace_::TryGetProcessPublisher
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::PinItemFromTrustedCaller(
        __int64 a1,
        __int64 a2,
        int a3)
{
  volatile signed __int32 *v6; // rdi
  __int64 v7; // rdx
  volatile signed __int32 *v8; // rdi
  __int64 v9; // rdx
  volatile signed __int32 *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  __int64 v15; // rdx
  _QWORD *ProcessPublisher; // rax
  _QWORD *ProcessImageName; // rax
  struct wil::details::IFailureCallback *v18; // rax
  int v19; // ebx
  __int64 *v20; // rax
  int v22; // [rsp+20h] [rbp-388h] BYREF
  _QWORD *v23; // [rsp+28h] [rbp-380h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-378h] BYREF
  LPVOID v25; // [rsp+38h] [rbp-370h] BYREF
  LPVOID v26; // [rsp+40h] [rbp-368h] BYREF
  _QWORD *v27; // [rsp+48h] [rbp-360h] BYREF
  _QWORD v28[4]; // [rsp+50h] [rbp-358h] BYREF
  _QWORD v29[4]; // [rsp+70h] [rbp-338h] BYREF
  volatile signed __int32 *v30[40]; // [rsp+90h] [rbp-318h] BYREF
  LPVOID v31; // [rsp+1D0h] [rbp-1D8h] BYREF
  __int64 v32; // [rsp+1D8h] [rbp-1D0h] BYREF
  _OWORD v33[2]; // [rsp+1E0h] [rbp-1C8h] BYREF
  __int128 v34; // [rsp+200h] [rbp-1A8h]
  LPVOID v35; // [rsp+210h] [rbp-198h]
  _BYTE v36[320]; // [rsp+220h] [rbp-188h] BYREF
  char v37; // [rsp+360h] [rbp-48h]

  v31 = 0LL;
  v6 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v31);
  pv = (LPVOID)v6;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 332);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v6 + 2));
  *((_DWORD *)v6 + 66) = 3;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v6 + 2), v7);
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
  if ( pv )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)pv);
  }
  v8 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v31);
  v25 = (LPVOID)v8;
  if ( v8 )
  {
    _InterlockedIncrement(v8 + 332);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v8 + 2));
  *((_DWORD *)v8 + 327) = 1;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v8 + 2), v9);
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v25);
  if ( v25 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v25);
  }
  v10 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data((volatile signed __int32 **)&v31);
  v26 = (LPVOID)v10;
  if ( v10 )
  {
    _InterlockedIncrement(v10 + 332);
  }
  tip2::details::shared_data<0,0,1>::begin_update((__int64)(v10 + 2));
  *((_DWORD *)v10 + 329) = a3;
  tip2::details::shared_data<0,0,0>::end_update((__int64)(v10 + 2), v11);
  wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&v26);
  if ( v26 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v26);
  }
  memset(v33, 0, sizeof(v33));
  v34 = 0LL;
  v35 = 0LL;
  tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::start_and_watch_errors(
    (volatile signed __int32 **)&v31,
    (struct wil::details::IFailureCallback *)v33);
  v37 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W32PTU>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W32PTU>::GetImpl'::`2'::impl,
         v12,
         v13,
         v14) )
  {
    v32 = 0LL;
    v15 = *(_QWORD *)winrt::implements<winrt::Windows::Internal::Shell::implementation::PinManager,winrt::Windows::Internal::Shell::PinManager,IPinManagerInterop3,winrt::immersive_shell_component>::operator winrt::Windows::Foundation::IInspectable(
                       a1,
                       (winrt *)&v23);
    wil::GetProcessHandleForClientOfObject((void **)&v32, v15);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v23);
    v22 = 0;
    ProcessPublisher = anonymous_namespace_::TryGetProcessPublisher(v29, v32);
    v23 = std::wstring::c_str(ProcessPublisher);
    ProcessImageName = TryGetProcessImageName(v28, v32);
    v27 = std::wstring::c_str(ProcessImageName);
    v18 = PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::Start<unsigned short const *,unsigned short const *,enum PinManagerTelemetry::PinManagerRequestPinItemResult>(
            (struct wil::details::IFailureCallback *)v30,
            (__int64 *)&v27,
            (__int64 *)&v23,
            &v22);
    std::optional<PinManagerTelemetry::PinManagerPinItemFromTrustedCaller>::operator=<PinManagerTelemetry::PinManagerPinItemFromTrustedCaller,0>(
      (__int64)v36,
      (__int64)v18);
    PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::~PinManagerPinItemFromTrustedCaller(v30);
    wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v28);
    wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v29);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)&v32);
  }
  winrt::Windows::Internal::Shell::implementation::PinManager::CheckForTrustedCaller(
    a1,
    (volatile signed __int32 **)&v31);
  v19 = anonymous_namespace_::PinShellItem(a2, a3, (__int64)&v31);
  tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::complete((__int64 *)&v31);
  if ( v37 )
  {
    v20 = (__int64 *)std::optional<PinManagerTelemetry::PinManagerPinItemFromTrustedCaller>::value((__int64)v36);
    PinManagerTelemetry::PinManagerPinItemFromTrustedCaller::StopWithResult(v20, v19);
  }
  std::optional<PinManagerTelemetry::PinManagerPinItemFromTrustedCaller>::~optional<PinManagerTelemetry::PinManagerPinItemFromTrustedCaller>((__int64)v36);
  if ( v35 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v35);
  }
  if ( (_DWORD)v34 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)((char *)v33 + 8));
  }
  if ( v31 )
  {
    tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)v31);
  }
  return 0LL;
}
