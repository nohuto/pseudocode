/*
 * XREFs of ?Execute@SwitchConnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$convert@$00U_GUID@@@guid@winrt@@CA?AU01@AEBU_GUID@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DismissTransitionScreen@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@AEBW4DismissalReason@TransitionScreen@CloudDesktop@3456@@Z
 *     ?Get@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UIVirtualDesktop@@@6@AEBUhstring@6@@Z
 *     ?SetForegroundToLastRegistedProviderWindow@SwitchConnectStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBUhstring@6@@Z
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ThrowIllegalStateTransition@ConnectionStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXW4CloudPCState@3456@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectedState::Execute(
        __int64 a1,
        __int64 *a2,
        unsigned int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rcx
  volatile signed __int32 *v11; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int32 *v12; // [rsp+28h] [rbp-38h] BYREF
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-20h] BYREF

  if ( a3 )
  {
    if ( a3 != 2 && a3 != 99 )
    {
      winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::ThrowIllegalStateTransition(
        (struct winrt::impl::hstring_header *)a1,
        a3,
        1u);
    }
  }
  else
  {
    *(_QWORD *)&v13 = *(_QWORD *)*a2;
    v6 = v13;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v13);
    winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
      (__int64 *)&v13,
      &v11);
    if ( v6 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v13);
    }
    LODWORD(v13) = 3;
    winrt::Windows::Internal::Shell::implementation::ConnectionStateBase::DismissTransitionScreen(
      v7,
      a2,
      (unsigned int *)&v13);
    winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::SetForegroundToLastRegistedProviderWindow(
      (PSRWLOCK *)(a1 + 8),
      (const struct winrt::hstring *)&v11);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
  }
  if ( *(_QWORD *)(a1 + 96) && a3 != 99 )
  {
    *(_QWORD *)&v13 = *(_QWORD *)*a2;
    v8 = v13;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v13);
    winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
      (__int64 *)&v13,
      &v12);
    if ( v8 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v13);
    }
    winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Get(
      *(PSRWLOCK *)(a1 + 16),
      (__int64 *)&v11,
      (__int64 *)&v12);
    v9 = v11;
    if ( v11 )
    {
      v13 = 0LL;
      if ( (*(int (__fastcall **)(volatile signed __int32 *, __int128 *))(*(_QWORD *)v11 + 32LL))(v11, &v13) >= 0 )
      {
        winrt::guid::convert<1,_GUID>((__int64)v14, (int *)&v13);
        v10 = *(_QWORD *)(a1 + 96);
        if ( !v10 )
        {
          std::_Xbad_function_call();
          __debugbreak();
        }
        (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 16LL))(v10, v14);
      }
    }
    if ( v9 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v11);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
  }
}
