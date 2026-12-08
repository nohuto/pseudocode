/*
 * XREFs of ?SwitchToDesktopForSystem@SwitchConnectStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBUhstring@6@@Z
 * Callers:
 *     ?Execute@SwitchUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Get@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UIVirtualDesktop@@@6@AEBUhstring@6@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::SwitchToDesktopForSystem(
        PSRWLOCK *this,
        const struct winrt::hstring *a2)
{
  PVOID Ptr; // rbx
  int v5; // eax
  int v6; // eax
  int v7; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v8[24]; // [rsp+28h] [rbp-38h] BYREF
  int v9; // [rsp+40h] [rbp-20h]
  std::_Ref_count_base *v10; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  RTL_SRWLOCK v12; // [rsp+70h] [rbp+10h] BYREF
  RTL_SRWLOCK v13; // [rsp+80h] [rbp+20h] BYREF

  tip::open_and_watch_errors<tip::tip_test<_tip_RemoteSessionOnStateChangedTipTest>>((__int64)&v7);
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Get(this[1], (__int64 *)&v13, (__int64 *)a2);
  Ptr = v13.Ptr;
  if ( !v13.Ptr )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      48LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
      (const char *)0x80004005LL,
      v7);
  }
  v12.Ptr = 0LL;
  v5 = (*(__int64 (__fastcall **)(PSRWLOCK, GUID *, RTL_SRWLOCK *))(*this)->Ptr)(
         *this,
         &GUID_53f5ca0b_158f_4124_900c_057158060b27,
         &v12);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      50LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
      (const char *)(unsigned int)v5,
      v7);
  }
  v6 = (*(__int64 (__fastcall **)(PVOID, PVOID, __int64))(*(_QWORD *)v12.Ptr + 160LL))(v12.Ptr, Ptr, 1LL);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      51LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
      (const char *)(unsigned int)v6,
      v7);
  }
  if ( v12.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v12);
  }
  winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v13);
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  if ( v9 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v8);
  }
}
