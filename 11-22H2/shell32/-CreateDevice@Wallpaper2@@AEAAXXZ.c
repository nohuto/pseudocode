/*
 * XREFs of ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800C0994
 * Callers:
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ @ 0x1800C2D70 (-FinishInitialize@Wallpaper2@@AEAAXXZ.c)
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ @ 0x18060237C (-RecreateDevice@Wallpaper2@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180063D24 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ?Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x180082F08 (-Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800BF1AC (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??4?$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800BFEF0 (--4-$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?WatchDevice@DeviceLostHelper@@QEAAXAEBU?$com_ptr@UIDXGIDevice@@@winrt@@@Z @ 0x1800C0540 (-WatchDevice@DeviceLostHelper@@QEAAXAEBU-$com_ptr@UIDXGIDevice@@@winrt@@@Z.c)
 *     ?IsSupported@Wallpaper2@@AEAA_NXZ @ 0x1800C2C3C (-IsSupported@Wallpaper2@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800FFC50 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr@UIFileExplorerGlobalSettingsInternal@@@winrt@@QEAA@XZ @ 0x18012E010 (--1-$com_ptr@UIFileExplorerGlobalSettingsInternal@@@winrt@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ @ 0x1801493AC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_.c)
 *     ??$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18014E000 (--$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@IUnknown@Foundation@Windows@win.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?put@?$com_ptr@UID3D11Device@@@winrt@@QEAAPEAPEAUID3D11Device@@XZ @ 0x180603A68 (-put@-$com_ptr@UID3D11Device@@@winrt@@QEAAPEAPEAUID3D11Device@@XZ.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Wallpaper2::CreateDevice(Wallpaper2 *this, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64); // rbx
  __int64 v6; // rax
  int v7; // eax
  ID3D11Device **ppDevice; // rax
  HRESULT v9; // eax
  HRESULT v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  void *v13; // rdi
  __int64 (__fastcall *v14)(void *, __int64, __int64); // r15
  __int64 v15; // r14
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 (__fastcall ***v19)(_QWORD, void *, ID3D11DeviceContext **); // r9
  int v20; // eax
  int v21; // eax
  __int64 (__fastcall ***v22)(_QWORD, void *, ID3D11DeviceContext **); // rcx
  ID3D11DeviceContext *v23; // r14
  int v24; // eax
  HRESULT (__stdcall *SetPrivateData)(ID3D11DeviceContext *, const GUID *const, UINT, const void *); // r15
  __int64 v26; // rdi
  int v27; // eax
  bool IsSupported; // al
  __int64 v29; // rcx
  __int64 v30; // rdi
  const struct _tlgProvider_t *v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  int pFeatureLevels; // [rsp+20h] [rbp-69h]
  _BYTE v35[8]; // [rsp+50h] [rbp-39h] BYREF
  ID3D11DeviceContext *v36; // [rsp+58h] [rbp-31h] BYREF
  ID3D11DeviceContext *ppImmediateContext; // [rsp+60h] [rbp-29h] BYREF
  __int64 v38; // [rsp+68h] [rbp-21h] BYREF
  D3D_FEATURE_LEVEL pFeatureLevel[2]; // [rsp+70h] [rbp-19h] BYREF
  D2D1_FACTORY_OPTIONS pFactoryOptions; // [rsp+78h] [rbp-11h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, void *, __int64 *); // [rsp+80h] [rbp-9h] BYREF
  void *ppIFactory; // [rsp+88h] [rbp-1h] BYREF
  D3D_FEATURE_LEVEL v43[4]; // [rsp+90h] [rbp+7h] BYREF
  int v44; // [rsp+A0h] [rbp+17h]
  int v45; // [rsp+A4h] [rbp+1Bh]
  int v46; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v41 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl,
                          a2) )
  {
    v3 = winrt::Windows::Foundation::IUnknown::as<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>(
           *((_QWORD *)this + 9) + 32LL,
           &v36);
    v4 = *(_QWORD *)v3;
    v5 = *(__int64 (__fastcall **)(__int64, __int64))(**(_QWORD **)v3 + 32LL);
    v6 = winrt::com_ptr<ID3D11Device>::put(&v41);
    v7 = v5(v4, v6);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3A4,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v7,
        pFeatureLevels);
    winrt::com_ptr<IFileExplorerGlobalSettingsInternal>::~com_ptr<IFileExplorerGlobalSettingsInternal>(&v36);
  }
  else
  {
    *(__m128i *)v43 = _mm_load_si128((const __m128i *)&_xmm);
    v44 = 37632;
    v45 = 37376;
    v46 = 37120;
    ppImmediateContext = 0LL;
    pFeatureLevel[0] = 0;
    ppDevice = (ID3D11Device **)winrt::com_ptr<ID3D11Device>::put(&v41);
    v9 = D3D11CreateDevice(
           0LL,
           D3D_DRIVER_TYPE_HARDWARE,
           0LL,
           0x20u,
           v43,
           7u,
           7u,
           ppDevice,
           pFeatureLevel,
           &ppImmediateContext);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3C2,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v9,
        pFeatureLevels);
    if ( ppImmediateContext )
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&ppImmediateContext);
  }
  pFactoryOptions.debugLevel = D2D1_DEBUG_LEVEL_NONE;
  ppIFactory = 0LL;
  v10 = D2D1CreateFactory(
          D2D1_FACTORY_TYPE_SINGLE_THREADED,
          &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
          &pFactoryOptions,
          &ppIFactory);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3CA,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v10,
      pFeatureLevels);
  if ( v41 )
  {
    v38 = 0LL;
    v12 = (**v41)(v41, &winrt::impl::guid_v<IDXGIDevice>, &v38);
    if ( v12 < 0 )
      winrt::throw_hresult((unsigned int)v12);
    v11 = v38;
  }
  else
  {
    v11 = 0LL;
  }
  *(_QWORD *)pFeatureLevel = v11;
  ppImmediateContext = 0LL;
  winrt::com_ptr<ID2D1Device>::operator=((__int64 *)(*((_QWORD *)this + 9) + 8LL), (__int64 *)&ppImmediateContext);
  if ( ppImmediateContext )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&ppImmediateContext);
  v13 = ppIFactory;
  v14 = *(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppIFactory + 136LL);
  v15 = *((_QWORD *)this + 9);
  if ( *(_QWORD *)(v15 + 8) )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)(v15 + 8));
  v16 = v14(v13, v11, v15 + 8);
  if ( v16 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D1,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v16,
      pFeatureLevels);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled(
                           &`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl,
                           v17) )
    DeviceLostHelper::WatchDevice((__int64 *)this + 3, (IDXGIDevice **)pFeatureLevel);
  v18 = *((_QWORD *)this + 9);
  v19 = *(__int64 (__fastcall ****)(_QWORD, void *, ID3D11DeviceContext **))(v18 + 16);
  if ( v19 )
  {
    ppImmediateContext = 0LL;
    v20 = (**v19)(
            v19,
            &winrt::impl::guid_v<Windows::UI::Composition::ICompositionGraphicsDeviceInterop>,
            &ppImmediateContext);
    if ( v20 < 0 )
      winrt::throw_hresult((unsigned int)v20);
    v36 = ppImmediateContext;
    v21 = ((__int64 (__fastcall *)(ID3D11DeviceContext *, _QWORD))ppImmediateContext->lpVtbl->GetPrivateData)(
            ppImmediateContext,
            *(_QWORD *)(*((_QWORD *)this + 9) + 8LL));
    if ( v21 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3DC,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v21,
        pFeatureLevels);
  }
  else
  {
    v22 = *(__int64 (__fastcall ****)(_QWORD, void *, ID3D11DeviceContext **))(v18 + 24);
    if ( v22 )
    {
      ppImmediateContext = 0LL;
      v24 = (**v22)(v22, &winrt::impl::guid_v<Windows::UI::Composition::ICompositorInterop>, &ppImmediateContext);
      if ( v24 < 0 )
        winrt::throw_hresult((unsigned int)v24);
      v23 = ppImmediateContext;
      v36 = ppImmediateContext;
    }
    else
    {
      v36 = 0LL;
      v23 = 0LL;
    }
    SetPrivateData = v23->lpVtbl->SetPrivateData;
    v26 = *((_QWORD *)this + 9);
    if ( *(_QWORD *)(v26 + 16) )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)(v26 + 16));
    v27 = ((__int64 (__fastcall *)(ID3D11DeviceContext *, _QWORD, __int64))SetPrivateData)(
            v23,
            *(_QWORD *)(*((_QWORD *)this + 9) + 8LL),
            v26 + 16);
    if ( v27 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v27,
        pFeatureLevels);
  }
  winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v36);
  IsSupported = Wallpaper2::IsSupported(this);
  v29 = *((_QWORD *)this + 9);
  *(_BYTE *)(v29 + 48) = IsSupported;
  v30 = *((_QWORD *)this + 9);
  v31 = DesktopWallpaperProvider::Provider(v29);
  if ( *(_DWORD *)v31 > 4u )
  {
    v35[0] = *(_BYTE *)(v30 + 48);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      (__int64)v31,
      byte_18075FD11,
      v32,
      v33,
      (__int64)v35);
  }
  if ( v11 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)pFeatureLevel);
  if ( ppIFactory )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&ppIFactory);
  if ( v41 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v41);
}
