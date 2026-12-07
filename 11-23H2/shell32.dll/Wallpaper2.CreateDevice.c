/*
 * XREFs of ?CreateDevice@Wallpaper2@@AEAAXXZ
 * Callers:
 *     ?FinishInitialize@Wallpaper2@@AEAAXXZ
 *     ?RecreateDevice@Wallpaper2@@AEAAXXZ
 * Callees:
 *     ??$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??1?$com_ptr@UIFileExplorerGlobalSettingsInternal@@@winrt@@QEAA@XZ
 *     ??4?$com_ptr@UID2D1Device@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRWallpaper@@@details@wil@@QEAA_NXZ
 *     ?IsSupported@Wallpaper2@@AEAA_NXZ
 *     ?Provider@DesktopWallpaperProvider@@SAQEBU_tlgProvider_t@@XZ
 *     ?put@?$com_ptr@UID3D11Device@@@winrt@@QEAAPEAPEAUID3D11Device@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?WatchDevice@DeviceLostHelper@@QEAAXAEBU?$com_ptr@UIDXGIDevice@@@winrt@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
void __fastcall Wallpaper2::CreateDevice(Wallpaper2 *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  __int64 *v5; // rax
  int v6; // eax
  __int64 *ppDevice; // rax
  HRESULT v8; // eax
  HRESULT v9; // eax
  __int64 v10; // rbx
  signed int v11; // eax
  void *v12; // rdi
  __int64 (__fastcall *v13)(void *, __int64, __int64); // r15
  __int64 v14; // r14
  int v15; // eax
  __int64 v16; // rcx
  __int64 (__fastcall ***v17)(_QWORD, void *, ID3D11DeviceContext **); // r9
  signed int v18; // eax
  int v19; // eax
  __int64 (__fastcall ***v20)(_QWORD, void *, ID3D11DeviceContext **); // rcx
  ID3D11DeviceContext *v21; // r14
  signed int v22; // eax
  HRESULT (__stdcall *SetPrivateData)(ID3D11DeviceContext *, const GUID *const, UINT, const void *); // r15
  __int64 v24; // rdi
  int v25; // eax
  char IsSupported; // al
  __int64 v27; // rcx
  __int64 v28; // rdi
  const struct _tlgProvider_t *v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  int pFeatureLevels; // [rsp+20h] [rbp-69h]
  _BYTE v33[8]; // [rsp+50h] [rbp-39h] BYREF
  ID3D11DeviceContext *v34; // [rsp+58h] [rbp-31h] BYREF
  ID3D11DeviceContext *ppImmediateContext; // [rsp+60h] [rbp-29h] BYREF
  __int64 v36; // [rsp+68h] [rbp-21h] BYREF
  D3D_FEATURE_LEVEL pFeatureLevel[2]; // [rsp+70h] [rbp-19h] BYREF
  D2D1_FACTORY_OPTIONS pFactoryOptions; // [rsp+78h] [rbp-11h] BYREF
  __int64 (__fastcall ***v39)(_QWORD, void *, __int64 *); // [rsp+80h] [rbp-9h] BYREF
  void *ppIFactory; // [rsp+88h] [rbp-1h] BYREF
  D3D_FEATURE_LEVEL v41[4]; // [rsp+90h] [rbp+7h] BYREF
  int v42; // [rsp+A0h] [rbp+17h]
  int v43; // [rsp+A4h] [rbp+1Bh]
  int v44; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v39 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
  {
    v2 = winrt::Windows::Foundation::IUnknown::as<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>(
           (__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))(*((_QWORD *)this + 9) + 32LL),
           &v34);
    v3 = *v2;
    v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v2 + 32LL);
    v5 = winrt::com_ptr<ID3D11Device>::put((__int64 *)&v39);
    v6 = v4(v3, v5);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        932LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v6,
        pFeatureLevels);
    }
    winrt::com_ptr<IFileExplorerGlobalSettingsInternal>::~com_ptr<IFileExplorerGlobalSettingsInternal>((__int64 *)&v34);
  }
  else
  {
    *(__m128i *)v41 = _mm_load_si128((const __m128i *)&_xmm);
    v42 = 37632;
    v43 = 37376;
    v44 = 37120;
    ppImmediateContext = 0LL;
    pFeatureLevel[0] = 0;
    ppDevice = winrt::com_ptr<ID3D11Device>::put((__int64 *)&v39);
    v8 = D3D11CreateDevice(
           0LL,
           D3D_DRIVER_TYPE_HARDWARE,
           0LL,
           0x20u,
           v41,
           7u,
           7u,
           (ID3D11Device **)ppDevice,
           pFeatureLevel,
           &ppImmediateContext);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        962LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v8,
        pFeatureLevels);
    }
    if ( ppImmediateContext )
    {
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&ppImmediateContext);
    }
  }
  pFactoryOptions.debugLevel = D2D1_DEBUG_LEVEL_NONE;
  ppIFactory = 0LL;
  v9 = D2D1CreateFactory(
         D2D1_FACTORY_TYPE_SINGLE_THREADED,
         &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
         &pFactoryOptions,
         &ppIFactory);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      970LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v9,
      pFeatureLevels);
  }
  if ( v39 )
  {
    v36 = 0LL;
    v11 = (**v39)(v39, &winrt::impl::guid_v<IDXGIDevice>, &v36);
    if ( v11 < 0 )
    {
      winrt::throw_hresult(v11);
    }
    v10 = v36;
  }
  else
  {
    v10 = 0LL;
  }
  *(_QWORD *)pFeatureLevel = v10;
  ppImmediateContext = 0LL;
  winrt::com_ptr<ID2D1Device>::operator=((__int64 *)(*((_QWORD *)this + 9) + 8LL), (__int64 *)&ppImmediateContext);
  if ( ppImmediateContext )
  {
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&ppImmediateContext);
  }
  v12 = ppIFactory;
  v13 = *(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppIFactory + 136LL);
  v14 = *((_QWORD *)this + 9);
  if ( *(_QWORD *)(v14 + 8) )
  {
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)(v14 + 8));
  }
  v15 = v13(v12, v10, v14 + 8);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      977LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v15,
      pFeatureLevels);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRWallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRWallpaper>::GetImpl'::`2'::impl) )
  {
    DeviceLostHelper::WatchDevice((__int64 *)this + 3, (IDXGIDevice **)pFeatureLevel);
  }
  v16 = *((_QWORD *)this + 9);
  v17 = *(__int64 (__fastcall ****)(_QWORD, void *, ID3D11DeviceContext **))(v16 + 16);
  if ( v17 )
  {
    ppImmediateContext = 0LL;
    v18 = (**v17)(
            v17,
            &winrt::impl::guid_v<Windows::UI::Composition::ICompositionGraphicsDeviceInterop>,
            &ppImmediateContext);
    if ( v18 < 0 )
    {
      winrt::throw_hresult(v18);
    }
    v34 = ppImmediateContext;
    v19 = ((__int64 (__fastcall *)(ID3D11DeviceContext *, _QWORD))ppImmediateContext->lpVtbl->GetPrivateData)(
            ppImmediateContext,
            *(_QWORD *)(*((_QWORD *)this + 9) + 8LL));
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        988LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v19,
        pFeatureLevels);
    }
  }
  else
  {
    v20 = *(__int64 (__fastcall ****)(_QWORD, void *, ID3D11DeviceContext **))(v16 + 24);
    if ( v20 )
    {
      ppImmediateContext = 0LL;
      v22 = (**v20)(v20, &winrt::impl::guid_v<Windows::UI::Composition::ICompositorInterop>, &ppImmediateContext);
      if ( v22 < 0 )
      {
        winrt::throw_hresult(v22);
      }
      v21 = ppImmediateContext;
      v34 = ppImmediateContext;
    }
    else
    {
      v34 = 0LL;
      v21 = 0LL;
    }
    SetPrivateData = v21->lpVtbl->SetPrivateData;
    v24 = *((_QWORD *)this + 9);
    if ( *(_QWORD *)(v24 + 16) )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)(v24 + 16));
    }
    v25 = ((__int64 (__fastcall *)(ID3D11DeviceContext *, _QWORD, __int64))SetPrivateData)(
            v21,
            *(_QWORD *)(*((_QWORD *)this + 9) + 8LL),
            v24 + 16);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        995LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v25,
        pFeatureLevels);
    }
  }
  winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v34);
  IsSupported = Wallpaper2::IsSupported(this);
  v27 = *((_QWORD *)this + 9);
  *(_BYTE *)(v27 + 48) = IsSupported;
  v28 = *((_QWORD *)this + 9);
  v29 = DesktopWallpaperProvider::Provider(v27);
  if ( *(_DWORD *)v29 > 4u )
  {
    v33[0] = *(_BYTE *)(v28 + 48);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      (__int64)v29,
      byte_1807601B1,
      v30,
      v31,
      (__int64)v33);
  }
  if ( v10 )
  {
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)pFeatureLevel);
  }
  if ( ppIFactory )
  {
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&ppIFactory);
  }
  if ( v39 )
  {
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v39);
  }
}
