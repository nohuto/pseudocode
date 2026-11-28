/*
 * XREFs of ??$as@UID3D11Device4@@UIDXGIDevice@@$0A@@impl@winrt@@YA?AU?$com_ptr@UID3D11Device4@@@1@PEAUIDXGIDevice@@@Z @ 0x1800C2BB4
 * Callers:
 *     ?WatchDevice@DeviceLostHelper@@QEAAXAEBU?$com_ptr@UIDXGIDevice@@@winrt@@@Z @ 0x1800C0540 (-WatchDevice@DeviceLostHelper@@QEAAXAEBU-$com_ptr@UIDXGIDevice@@@winrt@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::as<ID3D11Device4,IDXGIDevice,0>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD **))
{
  int v3; // eax
  _QWORD *v5; // [rsp+28h] [rbp-20h] BYREF

  v5 = a1;
  if ( a2 )
  {
    v5 = 0LL;
    v3 = (**a2)(a2, &winrt::impl::guid_v<ID3D11Device4>, &v5);
    if ( v3 < 0 )
      winrt::throw_hresult((unsigned int)v3);
    *a1 = v5;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
