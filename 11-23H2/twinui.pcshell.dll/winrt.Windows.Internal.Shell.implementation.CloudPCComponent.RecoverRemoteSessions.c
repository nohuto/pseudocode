/*
 * XREFs of ?RecoverRemoteSessions@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?perform_delayed_initialization@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ??0?$test_watcher@U_tip_RecoverRemoteSessionTipTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_RecoverRemoteSessionTipTest@@@details@tip@@@std@@@Z
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_RecoverRemoteSessionTipTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_RecoverRemoteSessionTipTest@@@details@tip@@@std@@XZ
 *     ?RecoverRemoteSessions@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXXZ
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::RecoverRemoteSessions(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this)
{
  _QWORD *v2; // rax
  __int64 (__fastcall ***v3)(_QWORD, __int128 *, __int64 *); // rcx
  volatile signed __int64 *v4; // rbx
  signed int v5; // eax
  const char *v6; // r9
  __int128 v7; // [rsp+20h] [rbp-68h] BYREF
  __int128 v8; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v10[24]; // [rsp+48h] [rbp-40h] BYREF
  int v11; // [rsp+60h] [rbp-28h]
  __int64 v12; // [rsp+70h] [rbp-18h]
  std::_Ref_count_base *v13; // [rsp+78h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v15; // [rsp+90h] [rbp+8h] BYREF
  volatile signed __int64 *v16; // [rsp+98h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = tip::tip_test<_tip_RecoverRemoteSessionTipTest>::ensure_data(&v7);
  tip::details::test_common_data<1>::start(*v2 + 8LL, &v8);
  tip::test_watcher<_tip_RecoverRemoteSessionTipTest>::test_watcher<_tip_RecoverRemoteSessionTipTest>(
    (struct wil::details::IFailureCallback *)v9,
    &v7);
  tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v7);
  try
  {
    v3 = (__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))*((_QWORD *)this + 13);
    if ( v3 )
    {
      v15 = 0LL;
      v5 = (**v3)(v3, &winrt::impl::guid_v<winrt::Windows::Internal::Shell::IRemoteSessionWindowManager>, &v15);
      if ( v5 < 0 )
      {
        winrt::throw_hresult(v5);
      }
      v4 = (volatile signed __int64 *)((v15 - 16) & -(__int64)(v15 != 0));
      v16 = v4;
    }
    else
    {
      v16 = 0LL;
      v4 = 0LL;
    }
    winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::RecoverRemoteSessions((winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *)v4);
    if ( v4 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::unconditional_release_ref(&v16);
    }
    tip::details::test_common_data<1>::complete(v12 + 8);
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    if ( v11 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v10);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x105,
      (unsigned int)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
      v6);
  }
}
