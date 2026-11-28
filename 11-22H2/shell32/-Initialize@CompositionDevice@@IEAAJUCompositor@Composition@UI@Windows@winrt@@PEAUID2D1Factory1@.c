/*
 * XREFs of ?Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@@@Z @ 0x1801601FC
 * Callers:
 *     ?_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x180160FB8 (-_CreateNewDevice@Composition@@IEAAJU_LUID@@AEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180063D24 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800C0F88 (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FD5A8 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@winrt@@AEAAXXZ @ 0x180134004 (-unconditional_release_ref@-$com_ptr@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@.c)
 *     ??$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18014E000 (--$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@IUnknown@Foundation@Windows@win.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CompositionDevice::Initialize(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // r15
  _QWORD *v7; // rax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64 **); // rdi
  int v10; // ebx
  __int64 v12; // rbx
  int v13; // eax
  __int64 (__fastcall *v14)(__int64, __int64, __int64); // rdi
  __int64 v15; // rcx
  int v16; // eax
  struct IUnknown *v17; // rdx
  int v18; // edi
  bool v19; // zf
  __int64 (__fastcall ***v20)(_QWORD, void *, __int64 *); // rcx
  __int64 v21; // r15
  int v22; // eax
  __int64 (__fastcall *v23)(__int64, _QWORD, void **); // rdi
  void **v24; // rax
  int v25; // ecx
  char v26; // di
  __int64 v27; // rax
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  __int64 v31; // [rsp+30h] [rbp-49h] BYREF
  __int64 v32[2]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v33; // [rsp+48h] [rbp-31h] BYREF
  __int64 v34; // [rsp+50h] [rbp-29h] BYREF
  __int64 *v35; // [rsp+58h] [rbp-21h] BYREF
  char v36[8]; // [rsp+60h] [rbp-19h] BYREF
  _DWORD v37[5]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v38; // [rsp+7Ch] [rbp+3h]
  int v39; // [rsp+84h] [rbp+Bh]
  __int64 v40; // [rsp+88h] [rbp+Fh]
  int v41; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v32[1] = (__int64)a2;
  v6 = 0LL;
  v35 = 0LL;
  v7 = winrt::Windows::Foundation::IUnknown::as<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>(
         (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(a1 + 24),
         &v33);
  v8 = *v7;
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 **))(*(_QWORD *)*v7 + 24LL);
  if ( v35 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v35);
  v10 = v9(v8, *(_QWORD *)a1, &v35);
  if ( v33 )
    winrt::com_ptr<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>::unconditional_release_ref(&v33);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v10);
    if ( v35 )
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v35);
    if ( *a2 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a2);
    return (unsigned int)v10;
  }
  if ( v35 )
  {
    v34 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64 *, void *, __int64 *))*v35)(v35, &winrt::impl::guid_v<IDXGIDevice>, &v34);
    if ( v13 < 0 )
      winrt::throw_hresult((unsigned int)v13);
    v12 = v34;
    v6 = v34;
  }
  else
  {
    v12 = 0LL;
  }
  v31 = v12;
  v14 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a3 + 136LL);
  v15 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  v16 = v14(a3, v12, a1 + 16);
  v18 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v16);
    v19 = v6 == 0;
LABEL_19:
    if ( !v19 )
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v31);
    if ( v35 )
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v35);
    if ( *a2 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a2);
    return (unsigned int)v18;
  }
  v20 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*a2;
  if ( *a2 )
  {
    v33 = 0LL;
    v22 = (**v20)(v20, &winrt::impl::guid_v<Windows::UI::Composition::ICompositorInterop>, &v33);
    if ( v22 < 0 )
      winrt::throw_hresult((unsigned int)v22);
    v21 = v33;
    v32[0] = v33;
  }
  else
  {
    v32[0] = 0LL;
    v21 = 0LL;
  }
  v23 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v21 + 40LL);
  v24 = winrt::put_abi((winrt *)(a1 + 72), v17);
  v18 = v23(v21, *(_QWORD *)(a1 + 16), v24);
  if ( v21 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(v32);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (int)"shell\\shell32\\unicpp\\sharedcomposition.cpp",
      (const char *)(unsigned int)v18);
    v19 = v12 == 0;
    goto LABEL_19;
  }
  v25 = (*(__int64 (__fastcall **)(__int64 *))(*v35 + 296))(v35);
  v26 = 1;
  if ( v25 > 37376 )
  {
    if ( v25 == 37632 )
    {
      *(_DWORD *)(a1 + 8) = 4096;
    }
    else
    {
      v30 = 0x4000;
      if ( v25 <= 41216 )
        v30 = 0x2000;
      *(_DWORD *)(a1 + 8) = v30;
    }
  }
  else
  {
    v37[0] = 2100;
    v37[1] = 1;
    v37[2] = 1;
    v37[3] = 1;
    v37[4] = 61;
    v38 = 1LL;
    v39 = 0;
    v40 = 8LL;
    v41 = 0;
    v33 = 0LL;
    v27 = *v35;
    v33 = 0LL;
    v28 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, _QWORD, __int64 *))(v27 + 40))(v35, v37, 0LL, &v33);
    v29 = 2048;
    if ( v28 >= 0 )
      v29 = 4096;
    *(_DWORD *)(a1 + 8) = v29;
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v33);
  }
  if ( (*(int (__fastcall **)(__int64 *, __int64, char *))(*v35 + 232))(v35, 10LL, v36) < 0 || (v36[0] & 0x20) == 0 )
    v26 = 0;
  *(_BYTE *)(a1 + 12) = v26;
  if ( v12 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v31);
  if ( v35 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v35);
  if ( *a2 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a2);
  return 0LL;
}
