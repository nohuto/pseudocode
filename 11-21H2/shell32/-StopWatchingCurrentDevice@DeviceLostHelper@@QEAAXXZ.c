/*
 * XREFs of ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ @ 0x1800534C0
 * Callers:
 *     ??1DeviceLostHelper@@QEAA@XZ @ 0x18005107C (--1DeviceLostHelper@@QEAA@XZ.c)
 *     ?WatchDevice@DeviceLostHelper@@QEAAXAEBU?$com_ptr@UIDXGIDevice@@@winrt@@@Z @ 0x180051FB8 (-WatchDevice@DeviceLostHelper@@QEAAXAEBU-$com_ptr@UIDXGIDevice@@@winrt@@@Z.c)
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ @ 0x18056C164 (-DiscardDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?OnDeviceLost@DeviceLostHelper@@AEAAXXZ @ 0x18056CE30 (-OnDeviceLost@DeviceLostHelper@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x1800510F0 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180051124 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

void __fastcall DeviceLostHelper::StopWatchingCurrentDevice(DeviceLostHelper *this)
{
  __int64 *v2; // rbx
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  int v4; // eax
  void *v5; // rdx
  __int64 *v6; // rdi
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
    v7 = v8;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 528LL))(v8, *((unsigned int *)this + 8));
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v7);
    *((_DWORD *)this + 8) = 0;
    wil::details::ResetEvent(*(wil::details **)(*((_QWORD *)this + 3) + 120LL), v5);
    v6 = (__int64 *)((char *)this + 8);
    if ( v6 != &v7 )
    {
      if ( *v6 )
        winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v6);
      *v6 = 0LL;
    }
    if ( v2 != &v7 )
    {
      if ( *v2 )
        winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(v2);
      *v2 = 0LL;
    }
  }
}
