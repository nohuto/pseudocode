/*
 * XREFs of ?WatchDevice@DeviceLostHelper@@QEAAXAEBU?$com_ptr@UIDXGIDevice@@@winrt@@@Z
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ
 * Callees:
 *     ??$as@UID3D11Device4@@UIDXGIDevice@@$0A@@impl@winrt@@YA?AU?$com_ptr@UID3D11Device4@@@1@PEAUIDXGIDevice@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?StopWatchingCurrentDevice@DeviceLostHelper@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DeviceLostHelper::WatchDevice(__int64 *a1, IDXGIDevice **a2)
{
  HRESULT Direct3D11DeviceFromDXGIDevice; // eax
  IDXGIDevice **v5; // rdi
  IDXGIDevice *v6; // rbx
  IDXGIDevice *v7; // rdx
  __int64 v8; // rbx
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  DeviceLostHelper::StopWatchingCurrentDevice((DeviceLostHelper *)a1);
  v12 = 0LL;
  winrt::Windows::Foundation::IUnknown::operator=(a1 + 1, &v12);
  if ( v12 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v12);
  }
  if ( a1[1] )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1 + 1);
  }
  Direct3D11DeviceFromDXGIDevice = CreateDirect3D11DeviceFromDXGIDevice(*a2, (IInspectable **)a1 + 1);
  if ( Direct3D11DeviceFromDXGIDevice < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      231LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)Direct3D11DeviceFromDXGIDevice,
      v10);
  }
  v5 = (IDXGIDevice **)(a1 + 2);
  v6 = *a2;
  v7 = (IDXGIDevice *)a1[2];
  if ( v7 != *a2 )
  {
    if ( v7 )
    {
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1 + 2);
    }
    *v5 = v6;
    v7 = v6;
    if ( v6 )
    {
      ((void (__fastcall *)(IDXGIDevice *, IDXGIDevice *))v6->lpVtbl->AddRef)(v6, v6);
      v7 = *v5;
    }
  }
  winrt::impl::as<ID3D11Device4,IDXGIDevice,0>(&v12, v7);
  v8 = v12;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 520LL))(
             v12,
             *(_QWORD *)(a1[3] + 120),
             a1 + 4);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      237LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)result,
      v10);
  }
  if ( v8 )
  {
    return winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v12);
  }
  return result;
}
