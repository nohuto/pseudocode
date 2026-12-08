/*
 * XREFs of ?UpdateRemoteDesktopName@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBUhstring@6@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?Get@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UIVirtualDesktop@@@6@AEBUhstring@6@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::UpdateRemoteDesktopName(
        PSRWLOCK *this,
        const struct winrt::hstring *a2,
        const struct winrt::hstring *a3)
{
  const WCHAR *v5; // rax
  UINT32 v6; // edx
  int v7; // eax
  int v8; // eax
  RTL_SRWLOCK v9; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK v10; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Get(
    this[17],
    (__int64 *)&v10,
    (__int64 *)a2);
  if ( v10.Ptr )
  {
    v5 = winrt::hstring::c_str(a3);
    WindowsCreateStringReference(v5, v6, &hstringHeader, &string);
    v9.Ptr = 0LL;
    v7 = (*(__int64 (__fastcall **)(PSRWLOCK, GUID *, RTL_SRWLOCK *))this[19]->Ptr)(
           this[19],
           &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
           &v9);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        610LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
        (const char *)(unsigned int)v7,
        (int)v9.Ptr);
    }
    v8 = (*(__int64 (__fastcall **)(PVOID, PVOID, HSTRING))(*(_QWORD *)v9.Ptr + 120LL))(v9.Ptr, v10.Ptr, string);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        611LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
        (const char *)(unsigned int)v8,
        (int)v9.Ptr);
    }
    if ( v9.Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v9);
    }
  }
  if ( v10.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v10);
  }
}
