/*
 * XREFs of ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 * Callers:
 *     ?GetBrushParameters@CWindowBackdropBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4CDrawListBitmap@@QEAAAEAV0@$$QEAV0@@Z
 *     ??DMatrix3x3@@QEBA?AV0@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?CalcTransform@CVisual@@QEBAXPEBVCVisualTree@@PEBVCMILMatrix@@PEA_NPEAV3@3@Z
 *     ?Create@CCachedWindowBackgroundTreatment@@SAJPEAVCWindowBackgroundTreatment@@PEAVIBitmapRealization@@AEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEBU_D3DCOLORVALUE@@PEAPEAV1@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetCachedWindowBackgroundTreatment@CVisual@@QEBAPEAVCCachedWindowBackgroundTreatment@@XZ
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetParentTreeData@CVisual@@AEBAPEBVCTreeData@@PEBVCVisualTree@@PEAV2@PEA_N@Z
 *     ?GetRealizationForEffectInput@CWindowBackgroundTreatment@@QEBAPEAVIBitmapRealization@@XZ
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?GetWindowBackgroundTreatmentInternal@CVisual@@QEBAPEAVCWindowBackgroundTreatment@@XZ
 *     ?HasValidSource@CWindowBackgroundTreatment@@QEBA_NXZ
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Reset@EffectInput@@SAXPEAU1@@Z
 *     ?SetCachedWindowBackgroundTreatment@CVisual@@QEAAXPEAVCCachedWindowBackgroundTreatment@@@Z
 *     ?SetEffectInputToTransparentBlack@CDrawingContext@@AEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?Update@CCachedWindowBackgroundTreatment@@QEAAJPEAVCWindowBackgroundTreatment@@PEAVIBitmapRealization@@AEBVCMILMatrix@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEBU_D3DCOLORVALUE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::GetWindowBackgroundTreatmentEffectInput(
        CDrawingContext *this,
        struct D2D_SIZE_F *a2,
        struct EffectInput *a3)
{
  unsigned __int32 v4; // esi
  struct EffectInput *v5; // r15
  float v6; // xmm9_4
  __m128i v7; // xmm8
  float v8; // xmm10_4
  struct IBitmapRealization *v9; // r14
  struct EffectInput *v10; // r8
  FLOAT height; // xmm1_4
  CMILMatrix *TopByReference; // rax
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm2_4
  float v16; // xmm0_4
  char *v17; // r12
  char v18; // r13
  __int64 v19; // rbx
  CDrawingContext *v20; // rsi
  CVisual ***v21; // rdi
  struct CTreeData *v22; // r8
  struct CWindowBackgroundTreatment *WindowBackgroundTreatmentInternal; // rdi
  struct IBitmapRealization *RealizationForEffectInput; // rax
  __int64 v25; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v26; // r8
  __int64 v27; // xmm1_8
  CVisual *v28; // rax
  struct CCachedWindowBackgroundTreatment *CachedWindowBackgroundTreatment; // rax
  __int64 v30; // xmm1_8
  float v31; // xmm6_4
  float v32; // xmm7_4
  float v33; // xmm1_4
  float v34; // xmm3_4
  float v35; // xmm2_4
  float *v36; // rax
  float *v37; // rax
  bool v38; // di
  CVisual *v39; // rax
  struct CWindowBackgroundTreatment *v40; // rax
  struct CCachedWindowBackgroundTreatment *v41; // r10
  signed __int32 v42; // eax
  __int64 v43; // rcx
  __int64 *v44; // rax
  struct CWindowBackgroundTreatment *v46; // rax
  signed __int32 v47; // eax
  __int64 v48; // rcx
  CVisual *v49; // rax
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  const struct CMILMatrix *v54; // rax
  signed __int32 v55; // eax
  __int64 v56; // rcx
  bool v57[8]; // [rsp+38h] [rbp-D0h] BYREF
  struct CCachedWindowBackgroundTreatment *v58; // [rsp+40h] [rbp-C8h] BYREF
  CDrawingContext *v59; // [rsp+48h] [rbp-C0h]
  _QWORD v60[3]; // [rsp+50h] [rbp-B8h] BYREF
  struct D2D_SIZE_F *v61; // [rsp+68h] [rbp-A0h]
  int v62[4]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v63; // [rsp+88h] [rbp-80h]
  __int128 v64; // [rsp+98h] [rbp-70h]
  __int128 v65; // [rsp+A8h] [rbp-60h]
  int v66; // [rsp+B8h] [rbp-50h]
  __int64 v67; // [rsp+C8h] [rbp-40h] BYREF
  int v68; // [rsp+D0h] [rbp-38h]
  __int64 v69; // [rsp+D4h] [rbp-34h]
  int v70; // [rsp+DCh] [rbp-2Ch]
  __int64 v71; // [rsp+E0h] [rbp-28h]
  int v72; // [rsp+E8h] [rbp-20h]
  CMatrixStack *v73; // [rsp+F0h] [rbp-18h]
  _OWORD v74[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v75; // [rsp+138h] [rbp+30h]
  _BYTE v76[64]; // [rsp+148h] [rbp+40h] BYREF
  int v77; // [rsp+188h] [rbp+80h]
  _BYTE v78[24]; // [rsp+198h] [rbp+90h] BYREF
  __int128 v79; // [rsp+1B0h] [rbp+A8h] BYREF
  __int128 v80; // [rsp+1C0h] [rbp+B8h] BYREF
  float v81; // [rsp+1D0h] [rbp+C8h]
  float v82; // [rsp+1D4h] [rbp+CCh]
  __int128 v83; // [rsp+1D8h] [rbp+D0h] BYREF

  v59 = this;
  v4 = 0;
  v60[0] = a3;
  v57[1] = 0;
  v5 = a3;
  v61 = a2;
  CMILMatrix::SetToIdentity((CMILMatrix *)v62);
  v77 = 0;
  v6 = *(float *)&TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
  v7 = 0LL;
  v8 = *((float *)&TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty
       + 1);
  v9 = 0LL;
  *(_OWORD *)&v78[8] = *(__int128 *)((char *)&TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty
                                   + 8);
  *(_QWORD *)v78 = TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
  *(_OWORD *)&v60[1] = 0LL;
  EffectInput::Reset(v10);
  *(_QWORD *)&v80 = 0LL;
  *((_BYTE *)v5 + 44) = 1;
  *((_BYTE *)v5 + 100) = 1;
  *((_BYTE *)v5 + 102) = 1;
  height = v61->height;
  DWORD2(v80) = LODWORD(v61->width);
  *((FLOAT *)&v80 + 3) = height;
  v83 = 0LL;
  v73 = (CDrawingContext *)((char *)this + 400);
  TopByReference = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 400));
  CMILMatrix::Transform2DBoundsHelper<0>(TopByReference, (struct MilRectF *)&v80, (float *)&v83);
  v79 = 0LL;
  CDrawingContext::GetClipBoundsWorld((__int64)this, (float *)&v79);
  v13 = *(float *)&v79;
  if ( *(float *)&v83 > *(float *)&v79 )
  {
    v13 = *(float *)&v83;
  }
  v14 = *((float *)&v79 + 1);
  if ( *((float *)&v83 + 1) > *((float *)&v79 + 1) )
  {
    v14 = *((float *)&v83 + 1);
  }
  v15 = *((float *)&v79 + 2);
  if ( *((float *)&v79 + 2) > *((float *)&v83 + 2) )
  {
    v15 = *((float *)&v83 + 2);
  }
  v16 = *((float *)&v79 + 3);
  if ( *((float *)&v79 + 3) > *((float *)&v83 + 3) )
  {
    v16 = *((float *)&v83 + 3);
  }
  if ( v15 <= v13 || v16 <= v14 )
  {
    goto LABEL_52;
  }
  v17 = (char *)this + 24;
  v57[0] = 0;
  v18 = 0;
  v19 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 3) + 32LL))((char *)this + 24);
  if ( !v19 )
  {
    goto LABEL_25;
  }
  v20 = v59;
  v21 = (CVisual ***)((char *)this + 8056);
  do
  {
    if ( (**(_DWORD **)(v19 + 232) & 0x200000) != 0 )
    {
      break;
    }
    v21 = (CVisual ***)((char *)v20 + 8056);
    CVisual::CalcTransform((CVisual *)v19, *((CVisual ***)v20 + 1007), 0LL, &v57[1], (struct CMILMatrix *)v76, 0LL);
    CMILMatrix::Multiply((const struct CMILMatrix *)v62, (const struct CMILMatrix *)v76, (struct CMILMatrix *)v62);
    if ( CVisual::FindTreeData((CVisual *)v19, *((const struct CVisualTree **)v20 + 1007))
      && CVisual::GetParentTreeData((CVisual **)v19, *v21, v22, &v57[2])
      && v57[2] )
    {
      v18 = 1;
    }
    v19 = *(_QWORD *)(v19 + 88);
  }
  while ( v19 );
  v5 = (struct EffectInput *)v60[0];
  v4 = 0;
  if ( !v19 || !(*((unsigned __int8 (__fastcall **)(CVisual **))**v21 + 23))(*v21) )
  {
LABEL_25:
    v28 = (CVisual *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v17 + 32LL))(v17);
    CachedWindowBackgroundTreatment = CVisual::GetCachedWindowBackgroundTreatment(v28);
    if ( CachedWindowBackgroundTreatment && !*((_BYTE *)CachedWindowBackgroundTreatment + 140) )
    {
      v9 = (struct IBitmapRealization *)*((_QWORD *)CachedWindowBackgroundTreatment + 3);
      if ( v9 )
      {
        v30 = *(_QWORD *)((char *)CachedWindowBackgroundTreatment + 116);
        *(_OWORD *)v78 = *(_OWORD *)((char *)CachedWindowBackgroundTreatment + 100);
        v8 = *(float *)&v78[4];
        v6 = *(float *)v78;
        *(_OWORD *)v62 = *((_OWORD *)CachedWindowBackgroundTreatment + 2);
        *(_QWORD *)&v78[16] = v30;
        v63 = *((_OWORD *)CachedWindowBackgroundTreatment + 3);
        v64 = *((_OWORD *)CachedWindowBackgroundTreatment + 4);
        v65 = *((_OWORD *)CachedWindowBackgroundTreatment + 5);
        v66 = *((_DWORD *)CachedWindowBackgroundTreatment + 24);
      }
      else
      {
        v7 = _mm_loadu_si128((const __m128i *)((char *)CachedWindowBackgroundTreatment + 124));
        *(__m128i *)&v60[1] = v7;
      }
      v57[0] = 1;
      goto LABEL_30;
    }
    if ( !v19 )
    {
      v7 = (__m128i)_xmm;
      goto LABEL_52;
    }
  }
  WindowBackgroundTreatmentInternal = CVisual::GetWindowBackgroundTreatmentInternal((CVisual *)v19);
  if ( CWindowBackgroundTreatment::HasValidSource(WindowBackgroundTreatmentInternal) )
  {
    RealizationForEffectInput = CWindowBackgroundTreatment::GetRealizationForEffectInput(WindowBackgroundTreatmentInternal);
    v60[0] = RealizationForEffectInput;
    if ( RealizationForEffectInput )
    {
      if ( v18 )
      {
        v50 = *((_OWORD *)WindowBackgroundTreatmentInternal + 10);
        v51 = *((_OWORD *)WindowBackgroundTreatmentInternal + 11);
        v75 = *((_DWORD *)WindowBackgroundTreatmentInternal + 56);
        v74[0] = v50;
        v52 = *((_OWORD *)WindowBackgroundTreatmentInternal + 12);
        v74[1] = v51;
        v53 = *((_OWORD *)WindowBackgroundTreatmentInternal + 13);
        v74[2] = v52;
        v74[3] = v53;
        if ( !CMILMatrix::Invert((CMILMatrix *)v74, v25, v26) )
        {
          goto LABEL_52;
        }
        v54 = CMatrixStack::GetTopByReference(v73);
        CMILMatrix::Multiply(v54, (const struct CMILMatrix *)v74, (struct CMILMatrix *)v62);
        RealizationForEffectInput = (struct IBitmapRealization *)v60[0];
      }
      v9 = RealizationForEffectInput;
      v27 = *((_QWORD *)WindowBackgroundTreatmentInternal + 13);
      *(_OWORD *)v78 = *(_OWORD *)((char *)WindowBackgroundTreatmentInternal + 88);
      v8 = *(float *)&v78[4];
      v6 = *(float *)v78;
      *(_QWORD *)&v78[16] = v27;
LABEL_31:
      v31 = *(float *)&v78[8] - v6;
      v32 = *(float *)&v78[12] - v8;
      v79 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v62, (struct MilRectF *)&v80, (float *)&v79);
      v33 = *((float *)&v79 + 3) - v8;
      v34 = *((float *)&v79 + 1) - v8;
      v35 = *((float *)&v79 + 2) - v6;
      *((float *)v5 + 21) = *(float *)&v79 - v6;
      *((float *)v5 + 22) = v34;
      *((float *)v5 + 23) = v35;
      *((float *)v5 + 24) = v33;
      v67 = *(_QWORD *)v62;
      v68 = v62[3];
      v69 = v63;
      v70 = HIDWORD(v63);
      v71 = v65;
      v72 = HIDWORD(v65);
      v80 = *(_OWORD *)&_xmm;
      LODWORD(v81) = LODWORD(v6) ^ _xmm;
      LODWORD(v82) = LODWORD(v8) ^ _xmm;
      v36 = Matrix3x3::operator*((float *)&v67, (float *)v74, (float *)&v80);
      *(_QWORD *)((char *)&v80 + 4) = 0LL;
      *(float *)&v80 = 1.0 / v31;
      *((float *)&v80 + 3) = 1.0 / v32;
      v81 = 0.0 - (float)((float)(1.0 / v31) * 0.0);
      v82 = 0.0 - (float)((float)(1.0 / v32) * 0.0);
      v37 = Matrix3x3::operator*(v36, (float *)&v67, (float *)&v80);
      *((_OWORD *)v5 + 3) = *(_OWORD *)v37;
      *((_OWORD *)v5 + 4) = *((_OWORD *)v37 + 1);
      *((float *)v5 + 20) = v37[8];
LABEL_32:
      v38 = v57[0];
      if ( !v19 )
      {
        goto LABEL_38;
      }
      goto LABEL_33;
    }
    v7 = _mm_loadu_si128((const __m128i *)(*((_QWORD *)WindowBackgroundTreatmentInternal + 9) + 88LL));
    *(__m128i *)&v60[1] = v7;
LABEL_30:
    if ( !v9 )
    {
      goto LABEL_32;
    }
    goto LABEL_31;
  }
  v38 = 0;
LABEL_33:
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)v59 + 1007) + 184LL))(*((_QWORD *)v59 + 1007)) && !v38 )
  {
    v39 = (CVisual *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v17 + 32LL))(v17);
    v58 = CVisual::GetCachedWindowBackgroundTreatment(v39);
    if ( v58 )
    {
      v40 = CVisual::GetWindowBackgroundTreatmentInternal((CVisual *)v19);
      v42 = CCachedWindowBackgroundTreatment::Update(
              v41,
              (__int64)v40,
              (__int64)v9,
              (__int64)v62,
              (float *)v78,
              (__int128 *)&v60[1]);
      v4 = v42;
      if ( v42 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v43, 0LL, 0, v42, 0x7E6u, 0LL);
        return v4;
      }
    }
    else
    {
      v46 = CVisual::GetWindowBackgroundTreatmentInternal((CVisual *)v19);
      v47 = CCachedWindowBackgroundTreatment::Create(
              (__int64)v46,
              (__int64)v9,
              (__int64)v62,
              (float *)v78,
              &v60[1],
              &v58);
      v4 = v47;
      if ( v47 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v48, 0LL, 0, v47, 0x7EFu, 0LL);
        return v4;
      }
      v49 = (CVisual *)(*(__int64 (__fastcall **)(char *))(*(_QWORD *)v17 + 32LL))(v17);
      CVisual::SetCachedWindowBackgroundTreatment(v49, v58);
    }
    v7 = *(__m128i *)&v60[1];
  }
LABEL_38:
  if ( v9 )
  {
    v44 = (__int64 *)CDrawListBitmap::CDrawListBitmap((CDrawListBitmap *)v78, v9);
    CDrawListBitmap::operator=((__int64 *)v5, v44);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v78[8]);
    wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)v78);
    *((_DWORD *)v5 + 10) |= 0x800u;
    return v4;
  }
LABEL_52:
  v55 = CDrawingContext::SetEffectInputToTransparentBlack((CD3DDevice **)v59, v61, v5);
  v4 = v55;
  if ( v55 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v56, 0LL, 0, v55, 0x806u, 0LL);
  }
  else
  {
    *(__m128i *)((char *)v5 + 24) = v7;
  }
  return v4;
}
