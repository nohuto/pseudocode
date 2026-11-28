/*
 * XREFs of ?WatchDevice@DeviceLostHelper@@QEAAXAEBU?$com_ptr@UIDXGIDevice@@@winrt@@@Z @ 0x180051FB8
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x180052088 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x1800510F0 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ??$as@UID3D11Device4@@UIDXGIDevice@@$0A@@impl@winrt@@YA?AU?$com_ptr@UID3D11Device4@@@1@PEAUIDXGIDevice@@@Z @ 0x180052410 (--$as@UID3D11Device4@@UIDXGIDevice@@$0A@@impl@winrt@@YA-AU-$com_ptr@UID3D11Device4@@@1@PEAUIDXGI.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ @ 0x1800534C0 (-StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DeviceLostHelper::WatchDevice(__int64 *a1, IDXGIDevice **a2)
{
  _QWORD *v4; // rbx
  HRESULT Direct3D11DeviceFromDXGIDevice; // eax
  IDXGIDevice *v6; // rbx
  IDXGIDevice *v7; // rdx
  int v8; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  DeviceLostHelper::StopWatchingCurrentDevice((DeviceLostHelper *)a1);
  v4 = a1 + 1;
  if ( a1 + 1 != &v12 )
  {
    if ( *v4 )
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(a1 + 1);
    *v4 = 0LL;
  }
  if ( *v4 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(a1 + 1);
  Direct3D11DeviceFromDXGIDevice = CreateDirect3D11DeviceFromDXGIDevice(*a2, (IInspectable **)a1 + 1);
  if ( Direct3D11DeviceFromDXGIDevice < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xB9,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)Direct3D11DeviceFromDXGIDevice,
      v10);
  v6 = *a2;
  v7 = (IDXGIDevice *)a1[2];
  if ( v7 != *a2 )
  {
    if ( v7 )
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1 + 2);
    a1[2] = (__int64)v6;
    if ( v6 )
      ((void (__fastcall *)(IDXGIDevice *, IDXGIDevice *))v6->lpVtbl->AddRef)(v6, v6);
  }
  winrt::impl::as<ID3D11Device4,IDXGIDevice,0>(&v12);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 520LL))(
         v12,
         *(_QWORD *)(a1[3] + 120),
         a1 + 4);
  if ( v8 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xBF,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v8,
      v10);
  return winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v12);
}
