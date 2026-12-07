/*
 * XREFs of ?IsSupported@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 * Callers:
 *     ?IsSupported@?$produce@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemProviderExtension@RemoteSystems@3456@@impl@winrt@@UEAAHPEA_N@Z
 * Callees:
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_IsSupportedTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_IsSupportedTipTest@@@2@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::IsSupported(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this)
{
  signed int v2; // eax
  __int128 v4; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v5[8]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[24]; // [rsp+38h] [rbp-40h] BYREF
  int v7; // [rsp+50h] [rbp-28h]
  __int64 v8; // [rsp+60h] [rbp-18h]
  std::_Ref_count_base *v9; // [rsp+68h] [rbp-10h]
  char v10; // [rsp+80h] [rbp+8h] BYREF

  v4 = 0LL;
  tip::tip_test<_tip_IsSupportedTipTest>::start_and_watch_errors((__int64 *)&v4, (__int64)v5);
  tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v4);
  v10 = 0;
  v2 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 13) + 112LL))(*((_QWORD *)this + 13), &v10);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2);
  }
  tip::details::test_common_data<1>::complete(v8 + 8);
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
  if ( v7 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v6);
  }
  return v10;
}
