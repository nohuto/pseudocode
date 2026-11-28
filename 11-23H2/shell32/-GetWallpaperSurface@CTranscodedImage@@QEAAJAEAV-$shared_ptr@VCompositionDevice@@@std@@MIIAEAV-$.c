/*
 * XREFs of ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x180153494
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180154050 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180064924 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x18007B8B0 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18007C4E0 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18007CD00 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1-LeaveCriticalSe.c)
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x18009DD28 (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x18009E3B8 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x18009EB44 (-WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?CreateDrawingSurface@?$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSize@Foundation@Windows@3@AEBW4DirectXPixelFormat@DirectX@Graphics@63@AEBW4DirectXAlphaMode@8963@@Z @ 0x1800C224C (-CreateDrawingSurface@-$consume_Windows_UI_Composition_ICompositionGraphicsDevice@UICompositionG.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800C2F5C (-begin_update@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DrawBitmap@ID2D1RenderTarget@@QEAAXPEAUID2D1Bitmap@@AEBUD2D_RECT_F@@MW4D2D1_BITMAP_INTERPOLATION_MODE@@PEBU3@@Z @ 0x1800E24A8 (-DrawBitmap@ID2D1RenderTarget@@QEAAXPEAUID2D1Bitmap@@AEBUD2D_RECT_F@@MW4D2D1_BITMAP_INTERPOLATIO.c)
 *     ?CreateBitmapFromWicBitmap@ID2D1RenderTarget@@QEAAJPEAUIWICBitmapSource@@PEAPEAUID2D1Bitmap@@@Z @ 0x1800E28EC (-CreateBitmapFromWicBitmap@ID2D1RenderTarget@@QEAAJPEAUIWICBitmapSource@@PEAPEAUID2D1Bitmap@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ??4?$shared_ptr@V?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801197CC (--4-$shared_ptr@V-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@@std@@QEAAAEAV01@$$QEAV0.c)
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ @ 0x18012EFB0 (--1-$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ.c)
 *     ??1?$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ @ 0x18012EFF0 (--1-$test_watcher@U_tip_WallpaperInitializeImagesTest@@@tip@@QEAA@XZ.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VWallpaperSurface@@@std@@@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VWallpaperSurface@@@1@QEAV21@AEBV21@@Z @ 0x1801516B8 (--$_Emplace_reallocate@AEBV-$shared_ptr@VWallpaperSurface@@@std@@@-$vector@V-$shared_ptr@VWallpa.c)
 *     ??$make_shared@VWallpaperSurface@@AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@std@@YA?AV?$shared_ptr@VWallpaperSurface@@@0@AEAV?$shared_ptr@VCompositionDevice@@@0@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z @ 0x180151858 (--$make_shared@VWallpaperSurface@@AEAV-$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDraw.c)
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@std@@V_lambda_87b67aca3e62989c17ca468498341076_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@0@V10@V10@V_lambda_87b67aca3e62989c17ca468498341076_@@@Z @ 0x1801519B8 (--$remove_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$shared_ptr@VWallpaperSurface.c)
 *     ??$scope_exit@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@wil@@YA?A_P$$QEAV_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@Z @ 0x180151A60 (--$scope_exit@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@wil@@YA-A_P$$QEAV_lambda_a52eec8e7bad.c)
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_GetWallpaperSurfaceTest@@@tip@@@tip@@YA?A_PXZ @ 0x180151AA0 (--$start_and_watch_errors@V-$tip_test@U_tip_GetWallpaperSurfaceTest@@@tip@@@tip@@YA-A_PXZ.c)
 *     ??0_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@QEAA@AEBU?$com_ptr@UICompositionDrawingSurfaceInterop@Composition@UI@Windows@@@winrt@@@Z @ 0x180151B74 (--0_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@QEAA@AEBU-$com_ptr@UICompositionDrawingSurfaceInte.c)
 *     ??1?$lambda_call@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@details@wil@@QEAA@XZ @ 0x180151C84 (--1-$lambda_call@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@details@wil@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UIWICBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIWICBitmapSource@@@Z @ 0x180151DC8 (--4-$com_ptr_t@UIWICBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIWICBitmapSou.c)
 *     ??4?$shared_ptr@VWallpaperSurface@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180151E30 (--4-$shared_ptr@VWallpaperSurface@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_INTERPOLATION_MODE@@W4D2D1_COMPOSITE_MODE@@@Z @ 0x180152714 (-DrawImage@ID2D1DeviceContext@@QEAAXPEAUID2D1Effect@@PEBUD2D_POINT_2F@@PEBUD2D_RECT_F@@W4D2D1_IN.c)
 *     ?EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV?$shared_ptr@VCompositionDevice@@@std@@MPEAPEAUIWICBitmapSource@@@Z @ 0x1801527D4 (-EnsureHDRToneMappedImage@CTranscodedImage@@QEAAJPEBGMAEAV-$shared_ptr@VCompositionDevice@@@std@.c)
 *     ?EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ @ 0x1801530A4 (-EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?GetHDRSourcePath@CTranscodedImage@@QEBAJPEAGIPEAM@Z @ 0x1801531F0 (-GetHDRSourcePath@CTranscodedImage@@QEBAJPEAGIPEAM@Z.c)
 *     ?GetPlateauLuminance@@YAMM@Z @ 0x180153464 (-GetPlateauLuminance@@YAMM@Z.c)
 *     ?SizeInt32@?$consume_Windows_UI_Composition_ICompositionDrawingSurface2@UCompositionDrawingSurface@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180155E3C (-SizeInt32@-$consume_Windows_UI_Composition_ICompositionDrawingSurface2@UCompositionDrawingSurfa.c)
 *     ?erase@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@0@Z @ 0x180156AEC (-erase@-$vector@V-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWallpaperSurf.c)
 *     ?reset@?$lambda_call@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@details@wil@@QEAAXXZ @ 0x180156CF4 (-reset@-$lambda_call@V_lambda_a52eec8e7badc7456e88ca8f17c16a94_@@@details@wil@@QEAAXXZ.c)
 *     ?LockGraphicsDevice@CompositionDevice@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAUCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@Z @ 0x180160BD4 (-LockGraphicsDevice@CompositionDevice@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_polic.c)
 *     ?IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z @ 0x180162F7C (-IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?SetValue@ID2D1Properties@@QEAAJIPEBEI@Z @ 0x1805A4B58 (-SetValue@ID2D1Properties@@QEAAJIPEBEI@Z.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CTranscodedImage::GetWallpaperSurface(
        CMemoryCachedImage *this,
        __int64 **a2,
        float a3,
        int a4,
        unsigned int a5,
        __int64 *a6)
{
  unsigned int v7; // esi
  char v8; // r12
  __int64 v9; // rbx
  char v10; // r13
  float PlateauLuminance; // xmm6_4
  __int64 v12; // rdi
  __int64 v13; // rax
  void *v14; // rdx
  void *v15; // r8
  _QWORD *v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  struct IWICBitmapSource *v20; // rcx
  int v21; // eax
  struct IWICBitmapSource *v22; // rcx
  int ImageResources; // ebx
  __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // rax
  char v27; // r15
  __int64 *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  GUID *v31; // r8
  __int64 v32; // rbx
  int (__fastcall *v33)(__int64, struct IWICMetadataQueryReader **); // rdi
  struct IWICMetadataQueryReader *v34; // rcx
  struct IWICBitmapSource *v35; // rcx
  __int64 v36; // rdx
  __int64 *v37; // rcx
  unsigned int v38; // ebx
  int v39; // r13d
  __int64 *v40; // rcx
  __int64 v41; // rax
  int v42; // edi
  __int64 v43; // rdx
  int v44; // eax
  struct IInspectableVtbl *lpVtbl; // rdi
  __int64 v46; // rbx
  __int64 *v47; // rcx
  __int64 v48; // r15
  __int64 v49; // r13
  int v50; // eax
  __int64 v51; // rax
  int v52; // eax
  int v53; // r14d
  __int64 *v54; // rax
  int v55; // eax
  bool v56; // zf
  __int64 v57; // rax
  int v58; // eax
  const struct D2D_RECT_F *v60; // r9
  __int64 *v61; // rax
  __int64 *v62; // rdi
  _QWORD *v63; // rcx
  __int64 v64; // r9
  __int64 v65; // [rsp+48h] [rbp-C0h] BYREF
  __int64 **v66; // [rsp+50h] [rbp-B8h]
  _RTL_CRITICAL_SECTION *v67; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v68; // [rsp+60h] [rbp-A8h]
  __int64 *v69; // [rsp+68h] [rbp-A0h]
  __int64 *v70; // [rsp+70h] [rbp-98h] BYREF
  __int64 v71; // [rsp+78h] [rbp-90h] BYREF
  enum D2D1_BITMAP_INTERPOLATION_MODE v72; // [rsp+80h] [rbp-88h] BYREF
  int v73; // [rsp+84h] [rbp-84h]
  struct IWICBitmapSource *v74; // [rsp+88h] [rbp-80h] BYREF
  ID2D1Properties *v75; // [rsp+90h] [rbp-78h] BYREF
  char v76[8]; // [rsp+98h] [rbp-70h] BYREF
  struct IWICBitmapSource *v77; // [rsp+A0h] [rbp-68h] BYREF
  struct IWICMetadataQueryReader *v78; // [rsp+A8h] [rbp-60h] BYREF
  ID2D1RenderTarget *v79; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v80; // [rsp+B8h] [rbp-50h] BYREF
  struct ID2D1Bitmap *v81; // [rsp+C0h] [rbp-48h] BYREF
  struct IInspectable v82; // [rsp+C8h] [rbp-40h] BYREF
  struct D2D_RECT_F v83; // [rsp+D0h] [rbp-38h] BYREF
  float v84; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v85; // [rsp+E4h] [rbp-24h] BYREF
  __int64 v86[2]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int8 v87[16]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v88; // [rsp+108h] [rbp+0h] BYREF
  struct _GUID v89; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v90[48]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v91[2]; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int16 v92[264]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D0h] [rbp+2C8h]

  LODWORD(v71) = a4;
  v66 = a2;
  v68 = a6;
  v7 = 0;
  if ( a4 || (v8 = 0, a5) )
    v8 = 1;
  v76[0] = v8;
  v9 = **a2;
  if ( a3 >= 200.0 && *((_BYTE *)*a2 + 12) )
  {
    v10 = 1;
    PlateauLuminance = GetPlateauLuminance(a3);
    v84 = PlateauLuminance;
  }
  else
  {
    v10 = 0;
    PlateauLuminance = *(float *)&FLOAT_80_0;
    v84 = *(float *)&FLOAT_80_0;
  }
  tip::start_and_watch_errors<tip::tip_test<_tip_GetWallpaperSurfaceTest>>((__int64)v90);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v86, v91);
  v12 = v86[0];
  tip::details::test_common_data<0>::begin_update(v86[0] + 8);
  v13 = v12 + 184;
  if ( !v12 )
    v13 = 8LL;
  *(_BYTE *)v13 = v10;
  tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>(v86);
  v69 = (__int64 *)((char *)this + 1464);
  std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<WallpaperSurface>>>>,_lambda_87b67aca3e62989c17ca468498341076_>(
    (WallpaperSurface ***)&v83,
    *((WallpaperSurface ***)this + 183),
    *((WallpaperSurface ***)this + 184));
  std::vector<std::shared_ptr<WallpaperSurface>>::erase(
    (char *)this + 1464,
    &v83,
    *(_QWORD *)&v83.left,
    *((_QWORD *)this + 184));
  v16 = (_QWORD *)*((_QWORD *)this + 183);
  v17 = *((_QWORD *)this + 184);
  v65 = v17;
  if ( v16 == (_QWORD *)v17 )
  {
LABEL_20:
    v74 = 0LL;
    if ( !v10 )
      goto LABEL_27;
    if ( (int)CTranscodedImage::GetHDRSourcePath(this, v92, (__int64)v15, (float *)&v70) >= 0 )
    {
      v20 = v74;
      v74 = 0LL;
      if ( v20 )
        ((void (__fastcall *)(struct IWICBitmapSource *))v20->lpVtbl->Release)(v20);
      v21 = CTranscodedImage::EnsureHDRToneMappedImage(
              this,
              v92,
              *(float *)&v70,
              (int)v66,
              PlateauLuminance,
              (__int64 *)&v74);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x57E,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v21);
    }
    v22 = v74;
    if ( !v74 )
    {
LABEL_27:
      ImageResources = CMemoryCachedImage::_CreateImageResources(this, v14, v15);
      if ( ImageResources < 0 )
      {
        v24 = 1412LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v24,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)ImageResources);
LABEL_30:
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v74);
        v7 = ImageResources;
        goto LABEL_97;
      }
      wil::com_ptr_t<IWICBitmapSource,wil::err_returncode_policy>::operator=((__int64 *)&v74, *((_QWORD *)this + 3));
      v22 = v74;
    }
    ImageResources = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct _GUID *))v22->lpVtbl->GetPixelFormat)(
                       v22,
                       &v89);
    if ( ImageResources < 0 )
    {
      v24 = 1417LL;
      goto LABEL_29;
    }
    v27 = v10 & IsWICPixelFormatHDR(&v89);
    ImageResources = CMemoryCachedImage::EnsureWICImagingFactory(this);
    if ( ImageResources < 0 )
    {
      v24 = 1423LL;
      goto LABEL_29;
    }
    v77 = 0LL;
    v28 = (__int64 *)*((_QWORD *)this + 4);
    v29 = *v28;
    v77 = 0LL;
    ImageResources = (*(__int64 (__fastcall **)(__int64 *, struct IWICBitmapSource **))(v29 + 80))(v28, &v77);
    if ( ImageResources < 0 )
    {
      v30 = 1426LL;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)ImageResources);
LABEL_42:
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v77);
      goto LABEL_30;
    }
    v31 = &GUID_WICPixelFormat64bppRGBHalf;
    if ( !v27 )
      v31 = &GUID_WICPixelFormat32bppBGR;
    ImageResources = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))v77->lpVtbl[1].QueryInterface)(
                       v77,
                       v74,
                       v31,
                       0LL,
                       0LL,
                       0LL,
                       0);
    if ( ImageResources < 0 )
    {
      v30 = 1434LL;
      goto LABEL_41;
    }
    v78 = 0LL;
    if ( !WICIsOrientationSupported(*((struct IWICBitmapDecoder **)this + 2)) )
      goto LABEL_56;
    v32 = *((_QWORD *)this + 3);
    v33 = *(int (__fastcall **)(__int64, struct IWICMetadataQueryReader **))(*(_QWORD *)v32 + 64LL);
    v34 = v78;
    v78 = 0LL;
    if ( v34 )
      ((void (__fastcall *)(struct IWICMetadataQueryReader *))v34->lpVtbl->Release)(v34);
    if ( v33(v32, &v78) >= 0 )
    {
      v35 = v74;
      v74 = 0LL;
      if ( v35 )
        ((void (__fastcall *)(struct IWICBitmapSource *))v35->lpVtbl->Release)(v35);
      ImageResources = WICCreateOrientedBitmapSource(*((struct IWICImagingFactory **)this + 4), v77, v78, &v74);
      if ( ImageResources < 0 )
      {
        v36 = 1444LL;
LABEL_55:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v36,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)ImageResources);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v78);
        goto LABEL_42;
      }
    }
    else
    {
LABEL_56:
      wil::com_ptr_t<IWICBitmapSource,wil::err_returncode_policy>::operator=((__int64 *)&v74, (__int64)v77);
    }
    ImageResources = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))v74->lpVtbl->GetSize)(
                       v74,
                       &v85,
                       &v88);
    if ( ImageResources < 0 )
    {
      v36 = 1453LL;
      goto LABEL_55;
    }
    v37 = *v66;
    v38 = *((_DWORD *)*v66 + 2);
    if ( v8 )
    {
      v44 = *((_DWORD *)*v66 + 2);
      if ( (unsigned int)v71 < v38 )
        v44 = v71;
      if ( a5 < v38 )
        v38 = a5;
      *(float *)&v75 = (float)v44;
      *((float *)&v75 + 1) = (float)(int)v38;
    }
    else
    {
      if ( v85 <= v38 && v88 <= v38 )
      {
        *(float *)&v75 = (float)(int)v85;
        *((float *)&v75 + 1) = (float)(int)v88;
        goto LABEL_78;
      }
      v39 = *((_DWORD *)*v66 + 2);
      if ( v85 < v38 )
        v39 = v85;
      if ( v88 < v38 )
        v38 = v88;
      v80 = 0LL;
      v40 = (__int64 *)*((_QWORD *)this + 4);
      v41 = *v40;
      v80 = 0LL;
      v42 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v41 + 88))(v40, &v80);
      if ( v42 < 0 )
      {
        v43 = 1466LL;
LABEL_69:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v43,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v42);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v80);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v78);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v77);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v74);
        v7 = v42;
        goto LABEL_97;
      }
      v42 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, _QWORD, _QWORD, int))(*(_QWORD *)v80 + 64LL))(
              v80,
              v74,
              (unsigned int)v39,
              v38,
              1);
      if ( v42 < 0 )
      {
        v43 = 1472LL;
        goto LABEL_69;
      }
      wil::com_ptr_t<IWICBitmapSource,wil::err_returncode_policy>::operator=((__int64 *)&v74, v80);
      *(float *)&v75 = (float)v39;
      *((float *)&v75 + 1) = (float)(int)v38;
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v80);
      v37 = *v66;
    }
LABEL_78:
    v65 = 0LL;
    CompositionDevice::LockGraphicsDevice(v37, &v67, &v65);
    LODWORD(v70) = 3;
    LODWORD(v71) = v27 != 0 ? 10 : 87;
    winrt::impl::consume_Windows_UI_Composition_ICompositionGraphicsDevice<winrt::Windows::UI::Composition::ICompositionGraphicsDevice>::CreateDrawingSurface(
      &v65,
      &v82,
      &v75,
      (unsigned int *)&v71,
      (unsigned int *)&v70);
    lpVtbl = v82.lpVtbl;
    if ( v82.lpVtbl )
    {
      v70 = 0LL;
      v50 = (*(__int64 (__fastcall **)(struct IInspectableVtbl *, void *, __int64 **))v82.lpVtbl->QueryInterface)(
              v82.lpVtbl,
              &winrt::impl::guid_v<Windows::UI::Composition::ICompositionDrawingSurfaceInterop>,
              &v70);
      if ( v50 < 0 )
        winrt::throw_hresult((unsigned int)v50);
      v46 = (__int64)v70;
      v47 = v70;
      v48 = (__int64)v70;
      v49 = (__int64)v70;
    }
    else
    {
      v46 = 0LL;
      v47 = 0LL;
      v48 = 0LL;
      v49 = 0LL;
    }
    v70 = (__int64 *)v46;
    v79 = 0LL;
    v51 = *v47;
    v79 = 0LL;
    v52 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, ID2D1RenderTarget **))(v51 + 24))(
            v47,
            0LL,
            &GUID_e8f7fe7a_191c_466d_ad95_975678bda998,
            &v79);
    v53 = v52;
    if ( v52 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5DD,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v52);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v79);
      goto LABEL_93;
    }
    v54 = _lambda_a52eec8e7badc7456e88ca8f17c16a94_::_lambda_a52eec8e7badc7456e88ca8f17c16a94_(&v71, (__int64 *)&v70);
    wil::scope_exit<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>((__int64)v86, v54);
    if ( v71 )
    {
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(&v71);
      v48 = v49;
    }
    v81 = 0LL;
    v55 = ID2D1RenderTarget::CreateBitmapFromWicBitmap(v79, v74, &v81);
    v53 = v55;
    if ( v55 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E5,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v55);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v81);
      wil::details::lambda_call<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>::~lambda_call<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>(v86);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v79);
      v56 = v48 == 0;
      goto LABEL_92;
    }
    if ( v8 )
    {
      v75 = 0LL;
      v57 = *(_QWORD *)v79;
      v75 = 0LL;
      v58 = (*(__int64 (__fastcall **)(ID2D1RenderTarget *, GUID *, ID2D1Properties **))(v57 + 504))(
              v79,
              &CLSID_D2D1Tile,
              &v75);
      v53 = v58;
      if ( v58 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5F0,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v58);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v75);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v81);
        wil::details::lambda_call<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>::~lambda_call<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>(v86);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v79);
        v56 = v46 == 0;
LABEL_92:
        if ( v56 )
        {
LABEL_94:
          if ( lpVtbl )
            winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v82);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v67);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v65);
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v78);
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v77);
          ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v74);
          v7 = v53;
          goto LABEL_97;
        }
LABEL_93:
        winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v70);
        goto LABEL_94;
      }
      (*(void (__fastcall **)(ID2D1Properties *, _QWORD, struct ID2D1Bitmap *, __int64))(*(_QWORD *)v75 + 112LL))(
        v75,
        0LL,
        v81,
        1LL);
      (*(void (__fastcall **)(struct ID2D1Bitmap *, __int64 *))(*(_QWORD *)v81 + 32LL))(v81, &v71);
      *(_DWORD *)v87 = 0;
      *(_DWORD *)&v87[4] = 0;
      *(_QWORD *)&v87[8] = v71;
      ID2D1Properties::SetValue(v75, 0, v87, 0x10u);
      v83.left = (float)v72;
      v83.top = (float)v73;
      ID2D1DeviceContext::DrawImage(
        v79,
        v75,
        (const struct D2D_POINT_2F *)&v83,
        v60,
        (enum D2D1_INTERPOLATION_MODE)&v72,
        D2D1_COMPOSITE_MODE_SOURCE_COPY);
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v75);
    }
    else
    {
      v83.left = (float)v72;
      v83.top = (float)v73;
      v83.right = (float)v72 + *(float *)&v75;
      v83.bottom = (float)v73 + *((float *)&v75 + 1);
      ID2D1RenderTarget::DrawBitmap(v79, v81, &v83, 1.0);
    }
    wil::details::lambda_call<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>::reset(v86);
    v61 = std::make_shared<WallpaperSurface,std::shared_ptr<CompositionDevice> &,winrt::Windows::UI::Composition::CompositionDrawingSurface &,float &,bool &>(
            &v83,
            v66,
            &v82,
            (int *)&v84,
            (struct IInspectable)v76);
    v62 = v68;
    std::shared_ptr<tip::details::test_merged_data<_tip_ApplyFilterTip>>::operator=(v68, v61);
    if ( *(_QWORD *)&v83.right )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&v83.right);
    v63 = (_QWORD *)v69[1];
    if ( v63 == (_QWORD *)v69[2] )
    {
      std::vector<std::shared_ptr<WallpaperSurface>>::_Emplace_reallocate<std::shared_ptr<WallpaperSurface> const &>(
        v69,
        v69[1],
        v62);
    }
    else
    {
      std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v63, v62);
      *(_QWORD *)(v64 + 8) += 16LL;
    }
    tip::details::test_common_data<0>::complete(v91[0] + 8LL);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v81);
    wil::details::lambda_call<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>::~lambda_call<_lambda_a52eec8e7badc7456e88ca8f17c16a94_>(v86);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v79);
    if ( v46 )
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&v70);
    if ( v82.lpVtbl )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v82);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>(&v67);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v65);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v78);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v77);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v74);
    tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>((__int64)v90);
    return 0LL;
  }
  v18 = v17;
  while ( 1 )
  {
    v19 = *v16;
    if ( *(_BYTE *)(*v16 + 28LL) != v8 || *(float *)(v19 + 24) != PlateauLuminance )
      goto LABEL_19;
    if ( **(_QWORD **)v19 == v9 )
    {
      winrt::impl::consume_Windows_UI_Composition_ICompositionDrawingSurface2<winrt::Windows::UI::Composition::CompositionDrawingSurface>::SizeInt32(
        v19 + 16,
        v87);
      if ( !v8 || *(_DWORD *)v87 >= (unsigned int)v71 && *(_DWORD *)&v87[4] >= a5 )
        break;
    }
    v18 = v65;
LABEL_19:
    v16 += 2;
    if ( v16 == (_QWORD *)v18 )
      goto LABEL_20;
  }
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v86, v91);
  v25 = v86[0];
  tip::details::test_common_data<0>::begin_update(v86[0] + 8);
  v26 = v25 + 185;
  if ( !v25 )
    v26 = 9LL;
  *(_BYTE *)v26 = 1;
  tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>(v86);
  tip::details::test_common_data<0>::complete(v91[0] + 8LL);
  std::shared_ptr<WallpaperSurface>::operator=(v68, v16);
LABEL_97:
  tip::test_watcher<_tip_WallpaperInitializeImagesTest>::~test_watcher<_tip_WallpaperInitializeImagesTest>((__int64)v90);
  return v7;
}
