/*
 * XREFs of ?SetForegroundToLastRegistedProviderWindow@SwitchConnectStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBUhstring@6@@Z
 * Callers:
 *     ?Execute@SwitchConnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?Execute@SwitchUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callees:
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?Get@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UIVirtualDesktop@@@6@AEBUhstring@6@@Z
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWindowId@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowId@UI@45@@impl@winrt@@QEBA@I@Z
 *     ?GetRemoteSystem@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AURemoteSystem@3456@AEBUhstring@6@@Z
 *     ?ProviderWindows@?$consume_Windows_Internal_Shell_IRemoteSystem@UIRemoteSystem@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UAppInfo@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UAppInfo@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::SetForegroundToLastRegistedProviderWindow(
        PSRWLOCK *this,
        const struct winrt::hstring *a2)
{
  PVOID Ptr; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  RTL_SRWLOCK v7; // [rsp+20h] [rbp-20h] BYREF
  RTL_SRWLOCK v8; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  RTL_SRWLOCK v11; // [rsp+60h] [rbp+20h] BYREF
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  void (__fastcall ***v13)(_QWORD, __int64 *, __int64 *); // [rsp+78h] [rbp+38h] BYREF

  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Get(this[1], (__int64 *)&v8, (__int64 *)a2);
  Ptr = v8.Ptr;
  if ( !v8.Ptr )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      90LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
      (const char *)0x80004005LL,
      (int)v7.Ptr);
  }
  v7.Ptr = 0LL;
  v5 = (*((__int64 (__fastcall **)(PSRWLOCK, RTL_SRWLOCK *))(*this)->Ptr + 6))(*this, &v7);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      92LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
      (const char *)(unsigned int)v5,
      (int)v7.Ptr);
  }
  if ( v7.Ptr == Ptr )
  {
    winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetRemoteSystem((char *)&v13, a2);
    v11.Ptr = 0LL;
    if ( winrt::Windows::Foundation::operator==(&v13, &v11) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        97LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
        (const char *)0x80004005LL,
        (int)v7.Ptr);
    }
    winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
      (__int64 *)&v13,
      &v12);
    v6 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::AppInfo>,winrt::Windows::ApplicationModel::AppInfo>::Size(&v12);
    while ( (--v6 & 0x80000000) == 0 )
    {
      winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::UI::WindowId>,winrt::Windows::UI::WindowId>::GetAt(
        &v12,
        &v9,
        v6);
      v11.Ptr = 0LL;
      if ( (*((int (__fastcall **)(PSRWLOCK, __int64, RTL_SRWLOCK *))this[3]->Ptr + 6))(this[3], v9, &v11) >= 0 )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v11.Ptr + 48LL))(v11.Ptr);
        if ( v11.Ptr )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v11);
        }
        break;
      }
      if ( v11.Ptr )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v11);
      }
    }
    if ( v12 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v12);
    }
    if ( v13 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v13);
    }
  }
  if ( v7.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v7);
  }
  winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v8);
}
