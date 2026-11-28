/*
 * XREFs of ?ConvertWicBitmapToCompositionSurface@PaintBatch@@AEAA?AUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEBU?$com_ptr@UIWICBitmapSource@@@6@@Z @ 0x18014F8E4
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C15A8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180064924 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     _anonymous_namespace_::GetQualityDownscaleFactor @ 0x1800C1FA4 (_anonymous_namespace_--GetQualityDownscaleFactor.c)
 *     ?CreateDrawingSurface@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSize@Foundation@Windows@3@AEBW4DirectXPixelFormat@DirectX@Graphics@63@AEBW4DirectXAlphaMode@8963@@Z @ 0x1800C224C (-CreateDrawingSurface@-$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionG.c)
 *     ?DrawBitmap@ID2D1RenderTarget@@QEAAXPEAUID2D1Bitmap@@AEBUD2D_RECT_F@@MW4D2D1_BITMAP_INTERPOLATION_MODE@@PEBU3@@Z @ 0x1800E24A8 (-DrawBitmap@ID2D1RenderTarget@@QEAAXPEAUID2D1Bitmap@@AEBUD2D_RECT_F@@MW4D2D1_BITMAP_INTERPOLATIO.c)
 *     ?CreateBitmapFromWicBitmap@ID2D1RenderTarget@@QEAAJPEAUIWICBitmapSource@@PEAPEAUID2D1Bitmap@@@Z @ 0x1800E28EC (-CreateBitmapFromWicBitmap@ID2D1RenderTarget@@QEAAJPEAUIWICBitmapSource@@PEAPEAUID2D1Bitmap@@@Z.c)
 *     _anonymous_namespace_::IsExpectedDirectDeviceError @ 0x1800E2E04 (_anonymous_namespace_--IsExpectedDirectDeviceError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100300 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ @ 0x18012EFB0 (--1-$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$InvalidDeviceDetected@AEBJ@DesktopWallpaperTelemetry@@SAXAEBJ@Z @ 0x1805FAFFC (--$InvalidDeviceDetected@AEBJ@DesktopWallpaperTelemetry@@SAXAEBJ@Z.c)
 *     ??C?$tip_test@U_tip_PaintWallpaperTest@@@tip@@QEAA?AV?$test_data_control@U_tip_PaintWallpaperTest@@@1@XZ @ 0x1805FC990 (--C-$tip_test@U_tip_PaintWallpaperTest@@@tip@@QEAA-AV-$test_data_control@U_tip_PaintWallpaperTes.c)
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall PaintBatch::ConvertWicBitmapToCompositionSurface(__int64 a1, __int64 *a2, _QWORD *a3)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rax
  float QualityDownscaleFactor; // xmm1_4
  __int64 *v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v20; // [rsp+20h] [rbp-69h]
  int v21; // [rsp+40h] [rbp-49h] BYREF
  __int64 v22; // [rsp+48h] [rbp-41h] BYREF
  struct ID2D1Bitmap *v23; // [rsp+50h] [rbp-39h] BYREF
  struct IWICBitmapSource *v24; // [rsp+58h] [rbp-31h] BYREF
  ID2D1RenderTarget *v25; // [rsp+60h] [rbp-29h] BYREF
  __int64 v26; // [rsp+68h] [rbp-21h] BYREF
  ID2D1RenderTarget *v27; // [rsp+70h] [rbp-19h] BYREF
  enum D2D1_BITMAP_INTERPOLATION_MODE v28[2]; // [rsp+78h] [rbp-11h] BYREF
  float v29[2]; // [rsp+80h] [rbp-9h] BYREF
  _DWORD v30[2]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v31[2]; // [rsp+90h] [rbp+7h] BYREF
  D2D_RECT_F v32; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v31[0] = (__int64)a2;
  v24 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, struct IWICBitmapSource **))(**(_QWORD **)(a1 + 64) + 80LL))(
         *(_QWORD *)(a1 + 64),
         &v24);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x295,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v6,
      v20);
  v7 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD, GUID *, _QWORD))v24->lpVtbl[1].QueryInterface)(
         v24,
         *a3,
         &GUID_WICPixelFormat32bppPBGRA,
         0LL);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x298,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v7,
      0);
  v25 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ID2D1RenderTarget **))(**(_QWORD **)(*(_QWORD *)(a1 + 32) + 8LL) + 32LL))(
         *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
         0LL,
         &v25);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x29C,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)(unsigned int)v8,
      0);
  v23 = 0LL;
  v21 = ID2D1RenderTarget::CreateBitmapFromWicBitmap(v25, v24, &v23);
  if ( anonymous_namespace_::IsExpectedDirectDeviceError(v21) )
  {
    DesktopWallpaperTelemetry::InvalidDeviceDetected<long const &>(&v21);
    v10 = *(_QWORD *)tip::tip_test<_tip_PaintWallpaperTest>::operator->(a1 + 48, v31);
    v11 = v10 + 188;
    if ( !v10 )
      v11 = 12LL;
    *(_BYTE *)v11 = 0;
    tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>(v31);
    *a2 = 0LL;
  }
  else
  {
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2A9,
        (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v9,
        0);
    (*(void (__fastcall **)(struct ID2D1Bitmap *, float *))(*(_QWORD *)v23 + 32LL))(v23, v29);
    QualityDownscaleFactor = (float)(int)anonymous_namespace_::GetQualityDownscaleFactor();
    *(float *)&v26 = v29[0] / QualityDownscaleFactor;
    *((float *)&v26 + 1) = v29[1] / QualityDownscaleFactor;
    (*(void (__fastcall **)(struct ID2D1Bitmap *, _DWORD *))(*(_QWORD *)v23 + 48LL))(v23, v30);
    v13 = (__int64 *)(*(_QWORD *)(a1 + 32) + 16LL);
    v21 = v30[1];
    LODWORD(v22) = v30[0];
    winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice<winrt::Windows::UI::Composition::ICompositionGraphicsDevice>::CreateDrawingSurface(
      v13,
      v31,
      &v26,
      (unsigned int *)&v22,
      (unsigned int *)&v21);
    v14 = v31[0];
    v22 = 0LL;
    if ( v31[0] )
    {
      v16 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v31[0])(
              v31[0],
              &winrt::impl::guid_v<Windows::UI::Composition::ICompositionDrawingSurfaceInterop>,
              &v22);
      if ( v16 < 0 )
        winrt::throw_hresult((unsigned int)v16);
      v15 = v22;
    }
    else
    {
      v15 = 0LL;
    }
    v27 = 0LL;
    *(_QWORD *)v28 = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, ID2D1RenderTarget **))(*(_QWORD *)v15 + 24LL))(
            v15,
            0LL,
            &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
            &v27);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2BB,
        (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v17,
        (int)v28);
    v32.left = (float)v28[0];
    v32.top = (float)v28[1];
    v32.right = (float)v28[0] + *(float *)&v26;
    v32.bottom = (float)v28[1] + *((float *)&v26 + 1);
    ID2D1RenderTarget::DrawBitmap(v27, v23, &v32, 1.0);
    v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15);
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2BE,
        (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
        (const char *)(unsigned int)v18,
        (int)v28);
    *a2 = v14;
    if ( v27 )
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v27);
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v22);
  }
  if ( v23 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v23);
  if ( v25 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v25);
  if ( v24 )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v24);
  return a2;
}
