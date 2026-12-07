/*
 * XREFs of ?ShowErrorTransitionScreen@BootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_BootToCloudPCTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?ShowErrorTransitionScreen@ConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::BootConnectionHandler::ShowErrorTransitionScreen(
        __int64 a1,
        RTL_SRWLOCK **a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rax
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-48h]
  _BYTE v10[8]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v11[24]; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF
  std::_Ref_count_base *v14; // [rsp+68h] [rbp-8h]

  winrt::Windows::Internal::Shell::implementation::ConnectionHandler::ShowErrorTransitionScreen(a1, a2);
  tip::open_and_watch_errors<tip::tip_test<_tip_BootToCloudPCTest>>((struct wil::details::IFailureCallback *)v10);
  if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v10) )
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v8,
      &v13);
    v2 = v8;
    tip::details::test_common_data<1>::begin_update(v8 + 8);
    v3 = v2 + 200;
    if ( !v2 )
    {
      v3 = 24LL;
    }
    std::wstring::assign(
      (void **)v3,
      L"BootConnectionHandler::ShowErrorTransitionScreen, Error Transition Screen Triggered",
      0x53uLL);
    if ( v2 )
    {
      tip::details::test_common_data<1>::end_update(v2 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v8);
    }
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v8,
      &v13);
    v4 = v8;
    tip::details::test_common_data<1>::begin_update(v8 + 8);
    v5 = v4 + 190;
    if ( !v4 )
    {
      v5 = 14LL;
    }
    *(_BYTE *)v5 = 1;
    if ( v4 )
    {
      tip::details::test_common_data<1>::end_update(v4 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v8);
    }
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
    tip::details::test_common_data<1>::complete(v13 + 8);
    ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting[0];
    if ( `TestControlReporting'::`2'::s_pfnTestControlReporting[0]
      || (KernelBaseModuleHandle = wil_details_GetKernelBaseModuleHandle(),
          ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
          (`TestControlReporting'::`2'::s_pfnTestControlReporting[0] = (__int64)ProcAddress) != 0) )
    {
      ProcAddress(0LL);
    }
  }
  if ( v14 )
  {
    std::_Ref_count_base::_Decref(v14);
  }
  if ( v12 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v11);
  }
}
