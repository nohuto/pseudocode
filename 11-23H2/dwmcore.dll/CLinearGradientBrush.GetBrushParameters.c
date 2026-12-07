/*
 * XREFs of ?GetBrushParameters@CLinearGradientBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapResource@@@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCDrawListBrush@@@std@@QEBAXPEAVCDrawListBrush@@@Z
 *     ?AttachInput@CBrushDrawListGenerator@@QEAAXI$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@Z
 *     ?CreateWithTextureTransform@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@PEAPEAV1@@Z
 *     ?FromD2D1InterpolationMode@InterpolationMode@@YA?AW4Enum@1@W4D2D1_INTERPOLATION_MODE@@@Z
 *     ?GetCurrentSurface@CGradientBrush@@IEAAJPEAVCDrawingContext@@PEAPEAVIBitmapResource@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetSize@CDrawListBitmap@@QEBA?AUD2D_SIZE_U@@XZ
 *     ?InferVisualToTextureTransform@CGradientBrush@@IEBAJAEAY02$$CBUD2D_POINT_2F@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?InternalRelease@?$ComPtr@VCD3DSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CBrushDrawListGenerator@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CLinearGradientBrush::GetBrushParameters(
        CLinearGradientBrush *this,
        struct CBrushDrawListGenerator *a2)
{
  signed __int32 CurrentSurface; // eax
  __int64 v5; // rcx
  signed __int32 v6; // ebx
  __int64 *v7; // rax
  bool v8; // zf
  float *v9; // rdx
  float v10; // xmm4_4
  float v11; // xmm3_4
  float v12; // xmm5_4
  float v13; // xmm6_4
  float v14; // xmm1_4
  float v15; // xmm2_4
  __int64 v16; // rcx
  unsigned int v17; // ecx
  float *v18; // rax
  float v19; // xmm1_4
  float v20; // xmm6_4
  struct D2D_SIZE_U Size; // rax
  int v22; // ecx
  CSurfaceDrawListBrush *v23; // rcx
  CSurfaceDrawListBrush *v24; // rax
  __int64 v25; // rcx
  unsigned int v27; // [rsp+28h] [rbp-89h]
  __int16 v28; // [rsp+38h] [rbp-79h] BYREF
  char v29; // [rsp+3Ah] [rbp-77h]
  struct IBitmapResource *v30; // [rsp+48h] [rbp-69h] BYREF
  CSurfaceDrawListBrush *v31; // [rsp+50h] [rbp-61h] BYREF
  __int128 v32; // [rsp+58h] [rbp-59h] BYREF
  char v33; // [rsp+68h] [rbp-49h]
  CSurfaceDrawListBrush **v34; // [rsp+70h] [rbp-41h] BYREF
  CSurfaceDrawListBrush *v35; // [rsp+78h] [rbp-39h] BYREF
  float v36; // [rsp+80h] [rbp-31h]
  float v37; // [rsp+84h] [rbp-2Dh]
  __int128 v38; // [rsp+88h] [rbp-29h] BYREF
  _DWORD v39[5]; // [rsp+98h] [rbp-19h] BYREF
  float v40; // [rsp+ACh] [rbp-5h]
  float v41; // [rsp+B0h] [rbp-1h] BYREF
  float v42; // [rsp+B4h] [rbp+3h]
  float v43; // [rsp+B8h] [rbp+7h]
  float v44; // [rsp+BCh] [rbp+Bh]
  float v45; // [rsp+C0h] [rbp+Fh]
  float v46; // [rsp+C4h] [rbp+13h]
  int v47; // [rsp+C8h] [rbp+17h]
  float v48; // [rsp+CCh] [rbp+1Bh]
  int v49; // [rsp+D0h] [rbp+1Fh]

  v31 = 0LL;
  v30 = 0LL;
  v33 = 0;
  v32 = 0LL;
  v38 = 0LL;
  Microsoft::WRL::ComPtr<CD3DSurface>::InternalRelease((__int64 *)&v30);
  CurrentSurface = CGradientBrush::GetCurrentSurface(this, *(_QWORD *)a2, &v30, (__int64)&v38);
  v6 = CurrentSurface;
  if ( CurrentSurface < 0 )
  {
    v27 = 123;
    goto LABEL_21;
  }
  v7 = (__int64 *)CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)&v34, v30);
  CDrawListBitmap::operator=((__int64 *)&v32, v7);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v35);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v34);
  CBrushDrawListGenerator::Reset(a2);
  v8 = *((_DWORD *)this + 39) == 1;
  v9 = (float *)((char *)a2 + 8);
  v10 = *((float *)this + 59);
  v11 = *((float *)this + 60);
  v12 = *((float *)this + 61);
  v13 = *((float *)this + 58);
  v42 = v10;
  v43 = v11;
  v44 = v12;
  v41 = v13;
  if ( v8 )
  {
    v14 = *((float *)a2 + 3);
    v10 = v10 * v14;
    v15 = *v9 * v11;
    v13 = *v9 * v13;
    v41 = v13;
    v11 = v15;
    v42 = v10;
    v43 = v15;
    v12 = v14 * v12;
    v44 = v12;
  }
  v16 = *((_QWORD *)this + 27);
  v45 = v13 - (float)(v12 - v10);
  v46 = (float)(v11 - v13) + v10;
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64, float *, CSurfaceDrawListBrush ***))(*(_QWORD *)v16 + 208LL))(v16, v9, &v34);
    v17 = 0;
    v18 = &v41;
    do
    {
      ++v17;
      v19 = (float)(*((float *)&v35 + 1) * v18[1]) + (float)(*((float *)&v34 + 1) * *v18);
      *v18 = (float)((float)(*(float *)&v35 * v18[1]) + (float)(*(float *)&v34 * *v18)) + v36;
      v18[1] = v19 + v37;
      v18 += 2;
    }
    while ( v17 < 3 );
  }
  CurrentSurface = CGradientBrush::InferVisualToTextureTransform(
                     (__int64)this,
                     (__int64)&v41,
                     (__int64)&v38,
                     (__int64)v39);
  v6 = CurrentSurface;
  if ( CurrentSurface < 0 )
  {
    v27 = 164;
LABEL_21:
    MilInstrumentationCheckHR_MaybeFailFast(
      v5,
      &`CBitmapRenderStrategy::GetLayoutParameters'::`2'::MILINSTRUMENTATIONHRESULTLIST,
      2u,
      CurrentSurface,
      v27,
      0LL);
    goto LABEL_22;
  }
  v20 = *((float *)&v38 + 1) + 0.5;
  Size = CDrawListBitmap::GetSize((CDrawListBitmap *)&v32, &v38);
  v35 = 0LL;
  v42 = 0.0;
  v22 = *(_DWORD *)(*(_QWORD *)&Size + 4LL);
  v39[1] = 0;
  v39[3] = 0;
  v43 = 0.0;
  v45 = 0.0;
  v46 = 0.0;
  v34 = &v31;
  LOBYTE(v36) = 1;
  v49 = (int)FLOAT_1_0;
  v41 = *(float *)v39;
  v44 = *(float *)&v39[2];
  v40 = v20 / (float)v22;
  v48 = v40;
  v47 = v39[4];
  LOBYTE(v28) = InterpolationMode::FromD2D1InterpolationMode(1);
  HIBYTE(v28) = *((_BYTE *)this + 152);
  v29 = 1;
  v6 = CSurfaceDrawListBrush::CreateWithTextureTransform((struct CSurfaceDrawListBrush *)&v32, &v28, &v41, &v35);
  if ( LOBYTE(v36) )
  {
    v23 = *v34;
    *v34 = v35;
    if ( v23 )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v23, 1);
    }
  }
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      (__int64)v23,
      &`CBitmapRenderStrategy::GetLayoutParameters'::`2'::MILINSTRUMENTATIONHRESULTLIST,
      2u,
      v6,
      0xB5u,
      0LL);
LABEL_22:
    CBrushDrawListGenerator::Reset(a2);
    goto LABEL_15;
  }
  v24 = v31;
  v31 = 0LL;
  *(_QWORD *)&v38 = v24;
  CBrushDrawListGenerator::AttachInput((__int64)a2, 0, &v38);
  if ( (_QWORD)v38 )
  {
    std::default_delete<CDrawListBrush>::operator()(v25, (__int64 (__fastcall ***)(_QWORD, __int64))v38);
  }
  v6 = 0;
LABEL_15:
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v32 + 8);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v32);
  Microsoft::WRL::ComPtr<CD3DSurface>::InternalRelease((__int64 *)&v30);
  if ( v31 )
  {
    CSurfaceDrawListBrush::`vector deleting destructor'(v31, 1);
  }
  return (unsigned int)v6;
}
