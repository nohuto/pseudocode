/*
 * XREFs of _lambda_e1015264fe649a72270f58c4e4d07372_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreen_winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::TransitionScreenId___lambda_e1015264fe649a72270f58c4e4d07372___::Invoke
 * Callees:
 *     ??$_Construct_from_weak@VCAppThumbnailWindow@@@?$_Ptr_base@VCAppThumbnailWindow@@@std@@IEAA_NAEBV?$weak_ptr@VCAppThumbnailWindow@@@1@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Get@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UIVirtualDesktop@@@6@AEBUhstring@6@@Z
 *     ?revoke@?$event_revoker@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@winrt@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_e1015264fe649a72270f58c4e4d07372_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v4; // rdi
  int v5; // eax
  PVOID Ptr; // rbx
  int v7; // eax
  std::_Ref_count_base *v8[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  RTL_SRWLOCK v10; // [rsp+48h] [rbp+18h] BYREF
  RTL_SRWLOCK v11; // [rsp+50h] [rbp+20h] BYREF

  v11.Ptr = (PVOID)a3;
  v10.Ptr = (PVOID)a2;
  *(_OWORD *)v8 = 0LL;
  std::_Ptr_base<CAppThumbnailWindow>::_Construct_from_weak<CAppThumbnailWindow>((__int64)v8, a1);
  v4 = v8[0];
  if ( v8[0] )
  {
    v11.Ptr = 0LL;
    v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK *))v8[0] + 6))(
           *((_QWORD *)v8[0] + 6),
           &GUID_53f5ca0b_158f_4124_900c_057158060b27,
           &v11);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        82LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchprovideractivator.cpp",
        (const char *)(unsigned int)v5,
        (int)v8[0]);
    }
    winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Get(
      *((PSRWLOCK *)v4 + 7),
      (__int64 *)&v10,
      (__int64 *)(a1 + 16));
    Ptr = v10.Ptr;
    v7 = (*(__int64 (__fastcall **)(PVOID, PVOID, __int64))(*(_QWORD *)v11.Ptr + 160LL))(v11.Ptr, v10.Ptr, 1LL);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        86LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchprovideractivator.cpp",
        (const char *)(unsigned int)v7,
        (int)v8[0]);
    }
    winrt::event_revoker<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::revoke((__int64)v4 + 72);
    if ( Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v10);
    }
    if ( v11.Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v11);
    }
  }
  if ( v8[1] )
  {
    std::_Ref_count_base::_Decref(v8[1]);
  }
}
