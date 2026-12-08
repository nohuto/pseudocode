/*
 * XREFs of ?OnRemoteSessionConnected@SwitchProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBUhstring@6@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_illegal_method_call@winrt@@QEAA@XZ
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Add@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@AEBU?$com_ptr@UIVirtualDesktop@@@6@@Z
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator::OnRemoteSessionConnected(
        winrt::Windows::Internal::Shell::implementation::SwitchProviderActivator *this,
        const struct winrt::hstring *a2)
{
  int v4; // eax
  HRESULT v5; // eax
  int v6; // eax
  int v7; // eax
  RTL_SRWLOCK v8; // [rsp+20h] [rbp-50h] BYREF
  RTL_SRWLOCK v9; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT sourceString; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( !*((_QWORD *)this + 6) )
  {
    winrt::hresult_illegal_method_call::hresult_illegal_method_call((winrt::hresult_illegal_method_call *)&sourceString);
    throw (winrt::hresult_illegal_method_call *)&sourceString;
  }
  memset(&sourceString, 0, sizeof(sourceString));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
         (__int64)&sourceString,
         (HINSTANCE)&_ImageBase,
         14002LL);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      114LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchprovideractivator.cpp",
      (const char *)(unsigned int)v4,
      (int)v8.Ptr);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
  v5 = WindowsCreateStringReference(*(PCWSTR *)&sourceString.vt, sourceString.ulVal, &hstringHeader, &string);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      118LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchprovideractivator.cpp",
      (const char *)(unsigned int)v5,
      (int)v8.Ptr);
  }
  v9.Ptr = 0LL;
  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))this + 6))(
         *((_QWORD *)this + 6),
         &GUID_53f5ca0b_158f_4124_900c_057158060b27,
         &v9);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      121LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchprovideractivator.cpp",
      (const char *)(unsigned int)v6,
      (int)v8.Ptr);
  }
  v8.Ptr = 0LL;
  v7 = (*(__int64 (__fastcall **)(PVOID, HSTRING, RTL_SRWLOCK *))(*(_QWORD *)v9.Ptr + 152LL))(v9.Ptr, string, &v8);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      124LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchprovideractivator.cpp",
      (const char *)(unsigned int)v7,
      (int)v8.Ptr);
  }
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Add(
    *((PSRWLOCK *)this + 7),
    (__int64 *)a2,
    &v8);
  if ( v8.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v8);
  }
  if ( v9.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v9);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
}
