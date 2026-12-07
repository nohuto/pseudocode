/*
 * XREFs of ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ
 * Callers:
 *     ??1DeviceLostHelper@@QEAA@XZ
 *     ?DiscardDevice@Wallpaper2@@AEAAXXZ
 *     ?OnDeviceLost@DeviceLostHelper@@AEAAXXZ
 *     ?WatchDevice@DeviceLostHelper@@QEAAXAEBU?$com_ptr@UIDXGIDevice@@@winrt@@@Z
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall DeviceLostHelper::StopWatchingCurrentDevice(DeviceLostHelper *this)
{
  __int64 *v2; // rdi
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  signed int v4; // eax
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
    {
      winrt::throw_hresult(v4);
    }
    v5 = v8;
    v7 = v8;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 528LL))(v8, *((unsigned int *)this + 8));
    if ( v5 )
    {
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v7);
    }
    *((_DWORD *)this + 8) = 0;
    wil::details::ResetEvent(*(wil::details **)(*((_QWORD *)this + 3) + 120LL), v6);
    v8 = 0LL;
    winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 1, &v8);
    if ( v8 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v8);
    }
    if ( v2 != &v7 )
    {
      if ( *v2 )
      {
        winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(v2);
      }
      *v2 = 0LL;
    }
  }
}
