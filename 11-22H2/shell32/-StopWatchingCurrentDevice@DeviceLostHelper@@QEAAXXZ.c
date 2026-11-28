/*
 * XREFs of ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ @ 0x1800BEE0C
 * Callers:
 *     ??1DeviceLostHelper@@QEAA@XZ @ 0x1800BEB9C (--1DeviceLostHelper@@QEAA@XZ.c)
 *     ?WatchDevice@DeviceLostHelper@@QEAAXAEBU?$com_ptr@UIDXGIDevice@@@winrt@@@Z @ 0x1800C0540 (-WatchDevice@DeviceLostHelper@@QEAAXAEBU-$com_ptr@UIDXGIDevice@@@winrt@@@Z.c)
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ @ 0x1805FE1E0 (-DiscardDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?OnDeviceLost@DeviceLostHelper@@AEAAXXZ @ 0x180601F40 (-OnDeviceLost@DeviceLostHelper@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180063D24 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800BEC88 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800C1774 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

void __fastcall DeviceLostHelper::StopWatchingCurrentDevice(DeviceLostHelper *this)
{
  __int64 *v2; // rdi
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  int v4; // eax
  __int64 v5; // rbx
  void *v6; // rdx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = (__int64 *)((char *)this + 16);
  v3 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*((_QWORD *)this + 2);
  if ( v3 )
  {
    v8 = 0LL;
    v4 = (**v3)(v3, &winrt::impl::guid_v<ID3D11Device4>, &v8);
    if ( v4 < 0 )
      winrt::throw_hresult((unsigned int)v4);
    v5 = v8;
    v7 = v8;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 528LL))(v8, *((unsigned int *)this + 8));
    if ( v5 )
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v7);
    *((_DWORD *)this + 8) = 0;
    wil::details::ResetEvent(*(wil::details **)(*((_QWORD *)this + 3) + 120LL), v6);
    v8 = 0LL;
    winrt::Windows::Foundation::IUnknown::operator=((char *)this + 8, &v8);
    if ( v8 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v8);
    if ( v2 != &v7 )
    {
      if ( *v2 )
        winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(v2);
      *v2 = 0LL;
    }
  }
}
