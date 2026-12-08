/*
 * XREFs of ?GenerateDrawList@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrushDrawListGenerator@@QEAA@PEAVCDrawingContext@@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??0CDrawListEntryBuilder@@QEAA@XZ
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CBrushDrawListGenerator@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCDrawListBrush@@@std@@QEBAXPEAVCDrawListBrush@@@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?CalcImageTransform@CCompositionSurfaceBitmap@@AEAA_NAEBUD2D_SIZE_F@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?CreateWithContentRect@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBUD2D_RECT_F@@PEAPEAV1@@Z
 *     ?D2DInterpolationModeFromMilInterpolationMode@@YA?AW4D2D1_INTERPOLATION_MODE@@W4Enum@MilBitmapInterpolationMode@@@Z
 *     ?FromD2D1InterpolationMode@InterpolationMode@@YA?AW4Enum@1@W4D2D1_INTERPOLATION_MODE@@@Z
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?IsProtected@CDrawListBitmap@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Update@CDrawListCache@@QEAAXPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@@Z
 *     ?UseLayoutSizeForBounds@CCompositionSurfaceBitmap@@AEBA_NAEBUD2D_SIZE_F@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall CCompositionSurfaceBitmap::GenerateDrawList(
        CCompositionSurfaceBitmap *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  char v8; // r15
  int v9; // edi
  int v10; // eax
  CSurfaceDrawListBrush *v11; // rcx
  signed __int32 v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r9
  signed __int32 DrawList; // eax
  __int64 v16; // rcx
  CGeometryOnlyDrawListBrush *v18; // rcx
  FLOAT width; // xmm0_4
  FLOAT height; // xmm1_4
  CGeometryOnlyDrawListBrush *v21; // rax
  __int128 v22; // xmm0
  CGeometryOnlyDrawListBrush *v23; // rcx
  CSurfaceDrawListBrush *v24; // rax
  unsigned __int64 v25; // xmm1_8
  __int16 v26; // [rsp+30h] [rbp-D0h] BYREF
  char v27; // [rsp+32h] [rbp-CEh]
  CGeometryOnlyDrawListBrush *v28; // [rsp+40h] [rbp-C0h] BYREF
  struct CGeometryOnlyDrawListBrush *v29[2]; // [rsp+48h] [rbp-B8h] BYREF
  char v30; // [rsp+58h] [rbp-A8h]
  CSurfaceDrawListBrush *v31; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v32[8]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v33[16]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v34[6]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v35; // [rsp+B0h] [rbp-50h]
  unsigned int v36; // [rsp+B4h] [rbp-4Ch]
  int v37; // [rsp+C0h] [rbp-40h]
  _QWORD v38[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v39; // [rsp+E0h] [rbp-20h]
  int v40; // [rsp+12Ch] [rbp+2Ch]
  char v41; // [rsp+130h] [rbp+30h]
  __int128 v42; // [rsp+140h] [rbp+40h] BYREF
  char v43; // [rsp+150h] [rbp+50h]
  __int128 v44; // [rsp+158h] [rbp+58h] BYREF
  _BYTE v45[16]; // [rsp+170h] [rbp+70h] BYREF
  int v46; // [rsp+180h] [rbp+80h]
  int v47; // [rsp+184h] [rbp+84h]
  int v48; // [rsp+188h] [rbp+88h]
  int v49; // [rsp+18Ch] [rbp+8Ch]
  int v50; // [rsp+190h] [rbp+90h]
  volatile signed __int32 *v51[560]; // [rsp+1C0h] [rbp+C0h] BYREF

  v37 = 0;
  v44 = 0LL;
  v8 = CCompositionSurfaceBitmap::CalcImageTransform(this, (struct D2D_SIZE_F *)a3, (CMILMatrix *)v34, &v44);
  if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty((float *)&v44) )
  {
    CBrushDrawListGenerator::CBrushDrawListGenerator((CBrushDrawListGenerator *)v45, a2);
    v28 = 0LL;
    if ( CCompositionSurfaceBitmap::UseLayoutSizeForBounds(this, a3) )
    {
      v29[1] = 0LL;
      v29[0] = (struct CGeometryOnlyDrawListBrush *)&v28;
      v30 = 1;
      v12 = CGeometryOnlyDrawListBrush::Create(&v29[1]);
      if ( v30 )
      {
        v18 = *(CGeometryOnlyDrawListBrush **)v29[0];
        *(_QWORD *)v29[0] = v29[1];
        if ( v18 )
        {
          CGeometryOnlyDrawListBrush::`vector deleting destructor'(v18, 1);
        }
      }
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast((__int64)v18, 0LL, 0, v12, 0x1C9u, 0LL);
        v23 = v28;
        if ( !v28 )
        {
LABEL_29:
          CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v45);
          return (unsigned int)v12;
        }
LABEL_28:
        CGeometryOnlyDrawListBrush::`vector deleting destructor'(v23, 1);
        goto LABEL_29;
      }
      width = a3->width;
      height = a3->height;
      v21 = v28;
      v29[0] = 0LL;
      v29[1] = (struct CGeometryOnlyDrawListBrush *)__PAIR64__(LODWORD(height), LODWORD(width));
      v22 = *(_OWORD *)v29;
      *((_BYTE *)v28 + 52) = 1;
      *((_DWORD *)v21 + 12) = 50529027;
      *((_OWORD *)v21 + 2) = v22;
    }
    CDrawListBitmap::CDrawListBitmap(
      (CDrawListBitmap *)v32,
      (struct IBitmapResource *)(((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    if ( CDrawListBitmap::IsProtected((CDrawListBitmap *)v32) && *(_BYTE *)(*((_QWORD *)this + 2) + 1274LL) )
    {
      v47 = 0;
      v48 = 0;
      v49 = 0;
      v50 = (int)FLOAT_1_0;
      v46 = 4;
    }
    else
    {
      v9 = 512;
      if ( CDrawListBitmap::IsProtected((CDrawListBitmap *)v32) )
      {
        v9 = 514;
      }
      v10 = D2DInterpolationModeFromMilInterpolationMode(*((_DWORD *)a2 + 83));
      LOBYTE(v26) = InterpolationMode::FromD2D1InterpolationMode(v10);
      HIBYTE(v26) = 1;
      *(_QWORD *)&v42 = &v31;
      v31 = 0LL;
      *(_OWORD *)v29 = v44;
      *((_QWORD *)&v42 + 1) = 0LL;
      v43 = 1;
      v27 = 1;
      v12 = CSurfaceDrawListBrush::CreateWithContentRect(
              (CDrawListBitmap *)v32,
              &v26,
              (float *)v29,
              (__int64 *)&v42 + 1);
      if ( v43 )
      {
        v11 = *(CSurfaceDrawListBrush **)v42;
        *(_QWORD *)v42 = *((_QWORD *)&v42 + 1);
        if ( v11 )
        {
          CSurfaceDrawListBrush::`vector deleting destructor'(v11, 1);
        }
      }
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast((__int64)v11, 0LL, 0, v12, 0x1EBu, 0LL);
        if ( v31 )
        {
          CSurfaceDrawListBrush::`vector deleting destructor'(v31, 1);
        }
        goto LABEL_35;
      }
      if ( v8 )
      {
        v24 = v31;
        *(_QWORD *)&v42 = v34[0];
        *((_QWORD *)&v42 + 1) = v34[2];
        v25 = _mm_unpacklo_ps((__m128)v35, (__m128)v36).m128_u64[0];
        *(_OWORD *)((char *)v31 + 8) = v42;
        *((_QWORD *)v24 + 3) = v25;
      }
      v29[0] = v31;
      v31 = 0LL;
      CBrushDrawListGenerator::AttachInput((__int64)v45, 0, v29);
      if ( v29[0] )
      {
        std::default_delete<CDrawListBrush>::operator()(v13, (__int64 (__fastcall ***)(_QWORD, __int64))v29[0]);
      }
      v46 = v9;
      if ( v31 )
      {
        CSurfaceDrawListBrush::`vector deleting destructor'(v31, 1);
      }
    }
    v38[0] = v28;
    v38[1] = 0LL;
    v39 = 0;
    v40 = 257;
    v41 = 0;
    CDrawListEntryBuilder::CDrawListEntryBuilder((CDrawListEntryBuilder *)v51);
    DrawList = CBrushDrawListGenerator::GenerateDrawList(
                 (CBrushDrawListGenerator *)v45,
                 (const struct CBrushDrawListGenerator::GenerateDrawListProperties *)v38,
                 (struct CDrawListEntryBuilder *)v51,
                 v14);
    v12 = DrawList;
    if ( DrawList >= 0 )
    {
      CDrawListCache::Update(a4, a2, (struct CDrawListEntryBuilder *)v51);
      CDrawListEntryBuilder::~CDrawListEntryBuilder(v51);
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v33);
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v32);
      if ( v28 )
      {
        CGeometryOnlyDrawListBrush::`vector deleting destructor'(v28, 1);
      }
      CBrushDrawListGenerator::~CBrushDrawListGenerator((CBrushDrawListGenerator *)v45);
      return 0;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, DrawList, 0x204u, 0LL);
    CDrawListEntryBuilder::~CDrawListEntryBuilder(v51);
LABEL_35:
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v33);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v32);
    v23 = v28;
    if ( !v28 )
    {
      goto LABEL_29;
    }
    goto LABEL_28;
  }
  return 0;
}
