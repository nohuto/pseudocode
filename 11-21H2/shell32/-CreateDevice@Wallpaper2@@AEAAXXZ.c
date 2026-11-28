/*
 * XREFs of ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x180052088
 * Callers:
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1800526B0 (-FinishInitialize@Wallpaper2@@AEAAXXZ.c)
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ @ 0x18056D1B0 (-RecreateDevice@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x1800510F0 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ?WatchDevice@DeviceLostHelper@@QEAAXAEBU?$com_ptr@UIDXGIDevice@@@winrt@@@Z @ 0x180051FB8 (-WatchDevice@DeviceLostHelper@@QEAAXAEBU-$com_ptr@UIDXGIDevice@@@winrt@@@Z.c)
 *     ??$as@UIDXGIDevice@@UID3D11Device@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGIDevice@@@1@PEAUID3D11Device@@@Z @ 0x180052498 (--$as@UIDXGIDevice@@UID3D11Device@@$0A@@impl@winrt@@YA-AU-$com_ptr@UIDXGIDevice@@@1@PEAUID3D11De.c)
 *     ??$as@UICompositorInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x180052520 (--$as@UICompositorInterop@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundation@Windows@winrt.c)
 *     ?IsSupported@Wallpaper2@@AEAA_NXZ @ 0x1800527CC (-IsSupported@Wallpaper2@@AEAA_NXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ??4?$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800536E8 (--4-$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x1800A60E8 (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$as@UICompositionGraphicsDeviceInterop@Composition@UI@Windows@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UICompositionGraphicsDeviceInterop@Composition@UI@Windows@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x18056BCDC (--$as@UICompositionGraphicsDeviceInterop@Composition@UI@Windows@@Utype@-$abi@UIUnknown@Foundatio.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Wallpaper2::CreateDevice(Wallpaper2 *this)
{
  HRESULT v2; // eax
  HRESULT v3; // eax
  int v4; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64); // r15
  __int64 v7; // rdx
  __int64 v8; // r14
  int v9; // eax
  bool IsSupported; // al
  __int64 v11; // rcx
  __int64 v12; // rbx
  _DWORD *v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  int pFeatureLevels; // [rsp+28h] [rbp-79h]
  char v17; // [rsp+58h] [rbp-49h] BYREF
  __int64 v18; // [rsp+60h] [rbp-41h] BYREF
  IDXGIDevice *v19; // [rsp+68h] [rbp-39h] BYREF
  void *ppIFactory; // [rsp+70h] [rbp-31h] BYREF
  ID3D11Device *ppDevice; // [rsp+78h] [rbp-29h] BYREF
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+80h] [rbp-21h] BYREF
  D2D1_FACTORY_OPTIONS pFactoryOptions; // [rsp+84h] [rbp-1Dh] BYREF
  ID3D11DeviceContext *ppImmediateContext; // [rsp+88h] [rbp-19h] BYREF
  D3D_FEATURE_LEVEL v25[4]; // [rsp+90h] [rbp-11h] BYREF
  int v26; // [rsp+A0h] [rbp-1h]
  int v27; // [rsp+A4h] [rbp+3h]
  int v28; // [rsp+A8h] [rbp+7h]
  _BYTE v29[32]; // [rsp+B0h] [rbp+Fh] BYREF
  char *v30; // [rsp+D0h] [rbp+2Fh]
  __int64 v31; // [rsp+D8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  *(__m128i *)v25 = _mm_load_si128((const __m128i *)&_xmm);
  v26 = 37632;
  v27 = 37376;
  v28 = 37120;
  ppDevice = 0LL;
  ppImmediateContext = 0LL;
  pFeatureLevel = 0;
  v2 = D3D11CreateDevice(
         0LL,
         D3D_DRIVER_TYPE_HARDWARE,
         0LL,
         0x20u,
         v25,
         7u,
         7u,
         &ppDevice,
         &pFeatureLevel,
         &ppImmediateContext);
  if ( v2 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x344,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v2,
      pFeatureLevels);
  pFactoryOptions.debugLevel = D2D1_DEBUG_LEVEL_NONE;
  ppIFactory = 0LL;
  v3 = D2D1CreateFactory(
         D2D1_FACTORY_TYPE_SINGLE_THREADED,
         &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
         &pFactoryOptions,
         &ppIFactory);
  if ( v3 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x34B,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v3,
      pFeatureLevels);
  winrt::impl::as<IDXGIDevice,ID3D11Device,0>(&v19, ppDevice);
  v18 = 0LL;
  winrt::com_ptr<ID2D1Device>::operator=(*((_QWORD *)this + 9) + 8LL, &v18);
  if ( v18 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v18);
  v4 = (*(__int64 (__fastcall **)(void *, IDXGIDevice *, __int64))(*(_QWORD *)ppIFactory + 136LL))(
         ppIFactory,
         v19,
         *((_QWORD *)this + 9) + 8LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x352,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v4,
      pFeatureLevels);
  DeviceLostHelper::WatchDevice((__int64 *)this + 3, &v19);
  v14 = *((_QWORD *)this + 9);
  if ( *(_QWORD *)(v14 + 16) )
  {
    winrt::impl::as<Windows::UI::Composition::ICompositionGraphicsDeviceInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v18,
      *(_QWORD *)(v14 + 16));
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 32LL))(
            v18,
            *(_QWORD *)(*((_QWORD *)this + 9) + 8LL));
    if ( v15 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x35A,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v15,
        pFeatureLevels);
  }
  else
  {
    winrt::impl::as<Windows::UI::Composition::ICompositorInterop,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v18,
      *(_QWORD *)(v14 + 24));
    v5 = v18;
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v18 + 40LL);
    v7 = *((_QWORD *)this + 9);
    v8 = v7 + 16;
    if ( *(_QWORD *)(v7 + 16) )
    {
      winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v7 + 16);
      v7 = *((_QWORD *)this + 9);
    }
    v9 = v6(v5, *(_QWORD *)(v7 + 8), v8);
    if ( v9 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x361,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v9,
        pFeatureLevels);
  }
  winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v18);
  IsSupported = Wallpaper2::IsSupported(this);
  v11 = *((_QWORD *)this + 9);
  *(_BYTE *)(v11 + 40) = IsSupported;
  v12 = *((_QWORD *)this + 9);
  v13 = *(_DWORD **)(wil::details::static_lazy<DesktopWallpaperProvider>::get(
                       v11,
                       _lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_)
                   + 8);
  if ( *v13 > 4u )
  {
    v17 = *(_BYTE *)(v12 + 40);
    v30 = &v17;
    v31 = 1LL;
    tlgWriteTransfer_EtwEventWriteTransfer((int)v13, (int)&dword_18069EE06, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v29);
  }
  if ( v19 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v19);
  if ( ppIFactory )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&ppIFactory);
  if ( ppImmediateContext )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&ppImmediateContext);
  if ( ppDevice )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&ppDevice);
}
