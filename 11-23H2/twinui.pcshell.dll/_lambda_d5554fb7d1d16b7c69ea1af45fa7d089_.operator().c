/*
 * XREFs of _lambda_d5554fb7d1d16b7c69ea1af45fa7d089_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d5554fb7d1d16b7c69ea1af45fa7d089__void_::_Do_call
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_DeactivateRemoteDesktopTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??1?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ??C?$test_watcher@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA?AV?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@1@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?lock@?$weak_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEBA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?RaiseCPCProviderAppClosedTelemetryEvent@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DisconnectSource@23456@AEBUhstring@6@1_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall lambda_d5554fb7d1d16b7c69ea1af45fa7d089_::operator()(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // [rsp+20h] [rbp-78h]
  __int64 v6; // [rsp+30h] [rbp-68h] BYREF
  std::_Ref_count_base *v7; // [rsp+38h] [rbp-60h]
  __int64 v8[2]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v9[48]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v10; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  tip::open_and_watch_errors<tip::tip_test<_tip_DeactivateRemoteDesktopTipTest>>((struct wil::details::IFailureCallback *)v9);
  std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock(a1, &v6);
  if ( v6 && *(_QWORD *)(a1 + 16) && *(_QWORD *)(a1 + 24) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 152) + 96LL))(*(_QWORD *)(v6 + 152));
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        484LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
        (const char *)(unsigned int)v2,
        v5);
    }
    if ( !*(_BYTE *)(a1 + 52) )
    {
      winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::RaiseCPCProviderAppClosedTelemetryEvent(
        (__int64)retaddr,
        *(_DWORD *)(a1 + 48),
        a1 + 32,
        (winrt::hstring *)(a1 + 40),
        v5);
    }
    if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v9) )
    {
      v3 = *tip::test_watcher<_tip_VDSlideAnimationPerfTest>::operator->((__int64)v9, v8);
      v4 = v3 + 217;
      if ( !v3 )
      {
        v4 = 41LL;
      }
      *(_BYTE *)v4 = 1;
      tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>(v8);
      tip::details::test_common_data<1>::complete(v10 + 8);
    }
  }
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v9);
}
