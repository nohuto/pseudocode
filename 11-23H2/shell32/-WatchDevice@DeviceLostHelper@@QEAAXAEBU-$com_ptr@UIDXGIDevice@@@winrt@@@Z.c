/*
 * XREFs of ?WatchDevice@DeviceLostHelper@@QEAAXAEBU?$com_ptr@UIDXGIDevice@@@winrt@@@Z @ 0x1800BFE10
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800C0264 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180064924 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ @ 0x1800BE27C (-StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800C1044 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??$as@UID3D11Device4@@UIDXGIDevice@@$0A@@impl@winrt@@YA?AU?$com_ptr@UID3D11Device4@@@1@PEAUIDXGIDevice@@@Z @ 0x1800C2484 (--$as@UID3D11Device4@@UIDXGIDevice@@$0A@@impl@winrt@@YA-AU-$com_ptr@UID3D11Device4@@@1@PEAUIDXGI.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100300 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DeviceLostHelper::WatchDevice(__int64 *a1, IDXGIDevice **a2)
{
  HRESULT Direct3D11DeviceFromDXGIDevice; // eax
  IDXGIDevice *v5; // rbx
  IDXGIDevice *v6; // rdx
  __int64 v7; // rbx
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  DeviceLostHelper::StopWatchingCurrentDevice((DeviceLostHelper *)a1);
  v11 = 0LL;
  winrt::Windows::Foundation::IUnknown::operator=(a1 + 1, &v11);
  if ( v11 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v11);
  if ( a1[1] )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1 + 1);
  Direct3D11DeviceFromDXGIDevice = CreateDirect3D11DeviceFromDXGIDevice(*a2, (IInspectable **)a1 + 1);
  if ( Direct3D11DeviceFromDXGIDevice < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xE7,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)Direct3D11DeviceFromDXGIDevice,
      v9);
  v5 = *a2;
  v6 = (IDXGIDevice *)a1[2];
  if ( v6 != *a2 )
  {
    if ( v6 )
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1 + 2);
    a1[2] = (__int64)v5;
    if ( v5 )
      ((void (__fastcall *)(IDXGIDevice *, IDXGIDevice *))v5->lpVtbl->AddRef)(v5, v5);
  }
  winrt::impl::as<ID3D11Device4,IDXGIDevice,0>(&v11);
  v7 = v11;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 520LL))(
             v11,
             *(_QWORD *)(a1[3] + 120),
             a1 + 4);
  if ( (int)result < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xED,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)result,
      v9);
  if ( v7 )
    return winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v11);
  return result;
}
