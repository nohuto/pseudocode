/*
 * XREFs of ?SwitchToRemoteVirtualDesktopInRemoteSession@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::SwitchToRemoteVirtualDesktopInRemoteSession(
        winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK v7; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK v8; // [rsp+38h] [rbp+10h] BYREF

  v8.Ptr = 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, RTL_SRWLOCK *))(**((_QWORD **)this + 19) + 48LL))(*((_QWORD *)this + 19), &v8);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      618LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
      (const char *)(unsigned int)v2,
      v5);
  }
  v7.Ptr = 0LL;
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))this + 19))(
         *((_QWORD *)this + 19),
         &GUID_53f5ca0b_158f_4124_900c_057158060b27,
         &v7);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      620LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
      (const char *)(unsigned int)v3,
      v5);
  }
  v4 = (*(__int64 (__fastcall **)(PVOID, PVOID, __int64))(*(_QWORD *)v7.Ptr + 160LL))(v7.Ptr, v8.Ptr, 1LL);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      621LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
      (const char *)(unsigned int)v4,
      v5);
  }
  if ( v7.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v7);
  }
  if ( v8.Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v8);
  }
}
