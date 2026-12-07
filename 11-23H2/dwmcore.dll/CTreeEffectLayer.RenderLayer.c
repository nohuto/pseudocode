/*
 * XREFs of ?RenderLayer@CTreeEffectLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ?CalcInversedWorldShadowOffsetBoundsFromVisibleWorldOutputBounds@CLayerVisual@@QEAAXAEBVCMILMatrix@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV3@2@Z
 *     ?GetEffectiveLayerSizeAndTransform@CTreeEffectLayer@@AEAAXMMMMAEBUD2D_POINT_2F@@PEAVCDrawingContext@@PEAVCMILMatrix@@PEAUD2D_SIZE_F@@@Z
 *     ?GetEffectiveSize@CVisual@@QEBA_NPEAM0@Z
 *     ?GetMaskForLayerVisualNoRef@CDropShadow@@QEAAPEAVCBrush@@XZ
 *     ?GetUpdatedDropShadowBounds@CLayerVisual@@QEBAXAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?InternalRelease@?$ComPtr@VIRenderTargetBitmap@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSurfaceSizeValid@CDrawingContext@@AEBA_NII@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?Push@?$CWatermarkStack@UStackStateEntry@CDrawingContext@@$0EA@$01$09@@QEAAJAEBUStackStateEntry@CDrawingContext@@@Z
 *     ?PushOffScreenRenderingLayer@CDrawingContext@@QEAAJAEBVCResourceTag@@AEBUD2D_SIZE_F@@VDisplayId@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?RenderEffect@CTreeEffectLayer@@AEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@@Z
 *     ?RenderMask@CTreeEffectLayer@@AEAAJAEBUD2D_SIZE_F@@PEAVCDrawingContext@@PEAVIRenderTargetBitmap@@@Z
 *     ?RenderShadow@CTreeEffectLayer@@AEAAJAEBUD2D_POINT_2F@@AEBUD2D_SIZE_F@@MMPEAVCDrawingContext@@PEAVCDropShadow@@PEAVIRenderTargetBitmap@@@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTreeEffectLayer::RenderLayer(CTreeEffectLayer *this, struct CDrawingContext *a2)
{
  __int64 v2; // r10
  int v5; // r15d
  char v6; // r12
  CDropShadow *v7; // rax
  float v8; // xmm1_4
  __m128i v9; // xmm2
  __m128i v10; // xmm3
  FLOAT v11; // xmm0_4
  float v12; // xmm1_4
  __int64 v13; // r10
  struct CBrush *MaskForLayerVisualNoRef; // r13
  __int64 v15; // rax
  signed __int32 v16; // eax
  __int64 v17; // rcx
  unsigned __int32 v18; // esi
  CVisual *v19; // rcx
  float v20; // xmm3_4
  float v21; // xmm2_4
  FLOAT v22; // xmm5_4
  float v23; // xmm2_4
  FLOAT v24; // xmm4_4
  float v25; // xmm1_4
  signed __int32 v26; // eax
  __int64 v27; // rcx
  signed __int32 v28; // eax
  __int64 v29; // rcx
  struct IRenderTargetBitmap *v30; // rbx
  signed __int32 v31; // eax
  __int64 v32; // rcx
  signed __int32 v33; // eax
  __int64 v34; // rcx
  signed __int32 v35; // eax
  __int64 v36; // rcx
  __m128 *v38; // r8
  CMILMatrix *v39; // rdx
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  signed __int32 v44; // eax
  __int64 v45; // rcx
  signed __int32 v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 (__fastcall ***v49)(_QWORD, struct D2D_SIZE_F *, __m128 *); // rcx
  signed __int32 v50; // eax
  __int64 v51; // rcx
  __int64 v52; // rax
  float v53; // xmm0_4
  float v54; // xmm4_4
  signed __int32 v55; // eax
  __int64 v56; // rcx
  char *v57; // rcx
  signed __int32 v58; // eax
  __int64 v59; // rcx
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  float v64; // xmm4_4
  float v65; // xmm1_4
  float v66; // xmm2_4
  float v67; // xmm3_4
  float v68; // xmm4_4
  signed __int32 v69; // eax
  __int64 v70; // rcx
  float v71; // xmm0_4
  float v72; // xmm0_4
  float v73; // xmm0_4
  float v74; // xmm0_4
  float v75; // xmm2_4
  float v76; // xmm1_4
  unsigned int *v77; // rdx
  signed __int32 v78; // eax
  __int64 v79; // rcx
  float height; // xmm4_4
  float width; // xmm1_4
  float v82; // xmm3_4
  float v83; // xmm2_4
  float v84; // xmm0_4
  float v85; // xmm0_4
  float v86; // xmm0_4
  float v87; // xmm0_4
  float v88; // xmm3_4
  float v89; // xmm2_4
  float v90; // xmm1_4
  signed __int32 v91; // eax
  __int64 v92; // rcx
  struct IRenderTargetBitmap *v93; // [rsp+58h] [rbp-B0h] BYREF
  struct D2D_POINT_2F v94; // [rsp+60h] [rbp-A8h] BYREF
  struct D2D_SIZE_F v95; // [rsp+68h] [rbp-A0h] BYREF
  _OWORD v96[4]; // [rsp+78h] [rbp-90h] BYREF
  int v97; // [rsp+B8h] [rbp-50h]
  _OWORD v98[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v99; // [rsp+108h] [rbp+0h]
  _BYTE v100[72]; // [rsp+118h] [rbp+10h] BYREF
  __m128 v101; // [rsp+160h] [rbp+58h] BYREF
  struct D2D_SIZE_F v102; // [rsp+170h] [rbp+68h] BYREF
  float v103; // [rsp+178h] [rbp+70h]
  float v104; // [rsp+17Ch] [rbp+74h]
  struct D2D_SIZE_F v105; // [rsp+180h] [rbp+78h] BYREF
  float v106; // [rsp+188h] [rbp+80h]
  float v107; // [rsp+18Ch] [rbp+84h]
  __m128 v108; // [rsp+190h] [rbp+88h] BYREF
  struct D2D_POINT_2F v109[2]; // [rsp+1A0h] [rbp+98h] BYREF

  v2 = *((_QWORD *)this + 32);
  v99 = 0;
  v5 = 0;
  v6 = 0;
  if ( !v2 || (v7 = *(CDropShadow **)(v2 + 704), (v95 = (struct D2D_SIZE_F)v7) == 0LL) )
  {
    height = *((float *)this + 58);
    v102.width = *((FLOAT *)this + 57);
    width = v102.width;
    v82 = v102.width + *((float *)this + 59);
    v83 = height + *((float *)this + 60);
    v102.height = height;
    v103 = v82;
    v104 = v83;
    if ( *(_BYTE *)(v2 + 729) )
    {
      CMILMatrix::Transform2DBoundsHelper<1>(
        (CTreeEffectLayer *)((char *)this + 128),
        (struct MilRectF *)&v102,
        (float *)&v102);
      v83 = v104;
      v82 = v103;
      height = v102.height;
      width = v102.width;
    }
    v84 = *((float *)this + 66);
    if ( v84 > width )
    {
      v102.width = *((FLOAT *)this + 66);
      width = v84;
    }
    v85 = *((float *)this + 67);
    if ( v85 > height )
    {
      v102.height = *((FLOAT *)this + 67);
      height = v85;
    }
    v86 = *((float *)this + 68);
    if ( v82 > v86 )
    {
      v103 = *((float *)this + 68);
      v82 = v86;
    }
    v87 = *((float *)this + 69);
    if ( v83 > v87 )
    {
      v104 = *((float *)this + 69);
      v83 = v87;
    }
    if ( v82 <= width || v83 <= height )
    {
      v104 = 0.0;
      v103 = 0.0;
      v102.height = 0.0;
      v102.width = 0.0;
    }
    v88 = *((float *)this + 70);
    v89 = *((float *)this + 50);
    v90 = *((float *)this + 49);
    v94.x = 0.0;
    v94.y = 0.0;
    v97 = 0;
    CTreeEffectLayer::GetEffectiveLayerSizeAndTransform(
      this,
      v90,
      v89,
      v88,
      v88,
      &v94,
      a2,
      (struct CMILMatrix *)v96,
      &v95);
    v91 = CTreeEffectLayer::RenderEffect(this, a2, (struct CMILMatrix *)v96, (__int64)&v102, (unsigned int *)&v95);
    v18 = v91;
    if ( v91 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v92, 0LL, 0, v91, 0x209u, 0LL);
      return v18;
    }
LABEL_21:
    v6 = 0;
    if ( !v5 )
    {
      return v18;
    }
    goto LABEL_22;
  }
  v8 = *((float *)this + 58);
  v9 = _mm_cvtsi32_si128(*((_DWORD *)this + 6));
  v10 = _mm_cvtsi32_si128(*((_DWORD *)this + 7));
  v11 = (float)*((int *)this + 4);
  v93 = 0LL;
  v94.x = v11;
  v94.y = (float)*((int *)this + 5);
  v108.m128_i32[0] = *((_DWORD *)this + 57);
  *(unsigned __int64 *)((char *)v108.m128_u64 + 4) = __PAIR64__(v108.m128_f32[0] + *((float *)this + 59), LODWORD(v8));
  v12 = v8 + *((float *)this + 60);
  LODWORD(v102.width) = _mm_cvtepi32_ps(v9).m128_u32[0];
  LODWORD(v102.height) = _mm_cvtepi32_ps(v10).m128_u32[0];
  v108.m128_f32[3] = v12;
  MaskForLayerVisualNoRef = CDropShadow::GetMaskForLayerVisualNoRef(v7);
  if ( MaskForLayerVisualNoRef )
  {
    v38 = (__m128 *)((char *)this + 212);
    v101 = 0LL;
    *(_OWORD *)&v109[0].x = 0LL;
    if ( *(_BYTE *)(v13 + 729) )
    {
      CMILMatrix::SetToIdentity((CMILMatrix *)v100);
      v39 = (CMILMatrix *)v100;
    }
    else
    {
      v40 = *((_OWORD *)this + 8);
      v39 = (CMILMatrix *)v96;
      v41 = *((_OWORD *)this + 9);
      v97 = *((_DWORD *)this + 48);
      v96[0] = v40;
      v42 = *((_OWORD *)this + 10);
      v96[1] = v41;
      v43 = *((_OWORD *)this + 11);
      v96[2] = v42;
      v96[3] = v43;
    }
    CLayerVisual::CalcInversedWorldShadowOffsetBoundsFromVisibleWorldOutputBounds(v13, v39, v38, &v101, (__m128 *)v109);
    v94 = (struct D2D_POINT_2F)v101.m128_u64[0];
    v102.width = v101.m128_f32[2] - v101.m128_f32[0];
    v102.height = v101.m128_f32[3] - v101.m128_f32[1];
  }
  if ( CDrawingContext::IsSurfaceSizeValid(a2) )
  {
    v15 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)a2 + 3) + 40LL))((char *)a2 + 24);
    v101.m128_i32[2] = 35;
    v101.m128_u64[0] = (unsigned __int64)"DWM Tree Effect Shadow intermediate";
    if ( (int)CDrawingContext::PushOffScreenRenderingLayer(
                a2,
                (CDeviceManager *)&v101,
                (float *)&v102,
                *(_DWORD *)(v15 + 8),
                1,
                &v93) >= 0 )
    {
LABEL_6:
      v6 = 1;
      goto LABEL_7;
    }
    v101.m128_u64[1] = *((_QWORD *)this + 32);
    v101.m128_i32[0] = 7;
    v44 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)a2 + 92, &v101);
    v18 = v44;
    if ( v44 >= 0 )
    {
      Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease((__int64 *)&v93);
      goto LABEL_6;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v45, 0LL, 0, v44, 0x122u, 0LL);
LABEL_34:
    Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease((__int64 *)&v93);
    return v18;
  }
  v101.m128_u64[1] = *((_QWORD *)this + 32);
  v101.m128_i32[0] = 7;
  v46 = CWatermarkStack<CDrawingContext::StackStateEntry,64,2,10>::Push((unsigned int *)a2 + 92, &v101);
  v18 = v46;
  if ( v46 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v47, 0LL, 0, v46, 0x12Cu, 0LL);
    goto LABEL_34;
  }
  Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease((__int64 *)&v93);
LABEL_7:
  v16 = CDrawingContext::PushTransformInternal(a2, 0LL, (const struct CMILMatrix *)&CMILMatrix::Identity, 0, 1);
  v18 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x132u, 0LL);
    Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease((__int64 *)&v93);
    goto LABEL_23;
  }
  v19 = (CVisual *)*((_QWORD *)this + 32);
  v5 = 1;
  if ( MaskForLayerVisualNoRef )
  {
    if ( CVisual::GetEffectiveSize(v19, (float *)&v105, (float *)v109) )
    {
      v48 = *((_QWORD *)MaskForLayerVisualNoRef + 8);
      v108 = 0LL;
      v105.height = v109[0].x;
      v49 = (__int64 (__fastcall ***)(_QWORD, struct D2D_SIZE_F *, __m128 *))((char *)MaskForLayerVisualNoRef
                                                                            + *(int *)(v48 + 8)
                                                                            + 64);
      v50 = (**v49)(v49, &v105, &v108);
      v18 = v50;
      if ( v50 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v51, 0LL, 0, v50, 0x142u, 0LL);
        goto LABEL_46;
      }
      v52 = *((_QWORD *)this + 32);
      v101 = v108;
      v109[0].x = v108.m128_f32[2] - v108.m128_f32[0];
      v53 = v108.m128_f32[1];
      v109[0].y = v108.m128_f32[3] - v108.m128_f32[1];
      if ( !*(_BYTE *)(v52 + 729) )
      {
        CMILMatrix::Transform2DBoundsHelper<1>(
          (CTreeEffectLayer *)((char *)this + 128),
          (struct MilRectF *)&v108,
          v101.m128_f32);
        v53 = v101.m128_f32[1];
      }
      CMILMatrix::SetToIdentity((CMILMatrix *)v96);
      CMILMatrix::Translate((CMILMatrix *)v96, v54 - v94.x, v53 - v94.y);
      v55 = CDrawingContext::PushTransformInternal(a2, 0LL, (const struct CMILMatrix *)v96, 0, 1);
      v18 = v55;
      if ( v55 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v56, 0LL, 0, v55, 0x156u, 0LL);
        goto LABEL_46;
      }
      v5 = 2;
      v57 = (char *)MaskForLayerVisualNoRef + *(int *)(*((_QWORD *)MaskForLayerVisualNoRef + 8) + 8LL) + 64;
      v58 = (*(__int64 (__fastcall **)(char *, struct CDrawingContext *, struct D2D_POINT_2F *, _QWORD))(*(_QWORD *)v57 + 16LL))(
              v57,
              a2,
              v109,
              0LL);
      v18 = v58;
      if ( v58 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v59, 0LL, 0, v58, 0x15Bu, 0LL);
        goto LABEL_46;
      }
      CDrawingContext::PopTransformInternal(a2, 1);
    }
  }
  else
  {
    v101 = 0LL;
    CLayerVisual::GetUpdatedDropShadowBounds((__int64)v19, &v108, &v101);
    LODWORD(v20) = COERCE_UNSIGNED_INT((float)*((int *)this + 5)) ^ _xmm;
    LODWORD(v21) = COERCE_UNSIGNED_INT((float)*((int *)this + 4)) ^ _xmm;
    v108.m128_f32[1] = v101.m128_f32[1] + v20;
    v108.m128_f32[0] = v101.m128_f32[0] + v21;
    v108.m128_f32[3] = v101.m128_f32[3] + v20;
    v108.m128_f32[2] = v101.m128_f32[2] + v21;
    CMILMatrix::SetToIdentity((CMILMatrix *)v96);
    v23 = *((float *)this + 50) - v22;
    v25 = *((float *)this + 49) - v24;
    v109[0].x = v24;
    v109[0].y = v22;
    CTreeEffectLayer::GetEffectiveLayerSizeAndTransform(
      this,
      v25,
      v23,
      1.0,
      1.0,
      v109,
      a2,
      (struct CMILMatrix *)v96,
      &v105);
    v26 = CTreeEffectLayer::RenderEffect(this, a2, (struct CMILMatrix *)v96, (__int64)&v108, (unsigned int *)&v105);
    v18 = v26;
    if ( v26 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v27, 0LL, 0, v26, 0x181u, 0LL);
      goto LABEL_46;
    }
  }
  CDrawingContext::PopTransformInternal(a2, 1);
  CDrawingContext::PopLayer(a2);
  v6 = 0;
  if ( *(_BYTE *)(*((_QWORD *)this + 32) + 729LL) )
  {
    v60 = *((_OWORD *)this + 8);
    v61 = *((_OWORD *)this + 9);
    v99 = *((_DWORD *)this + 48);
    v98[0] = v60;
    v62 = *((_OWORD *)this + 10);
    v98[1] = v61;
    v63 = *((_OWORD *)this + 11);
    v98[2] = v62;
    v98[3] = v63;
  }
  else
  {
    CMILMatrix::SetToIdentity((CMILMatrix *)v98);
  }
  v28 = CDrawingContext::PushTransformInternal(a2, 0LL, (const struct CMILMatrix *)v98, 0, 1);
  v18 = v28;
  if ( v28 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, v28, 0x196u, 0LL);
    goto LABEL_34;
  }
  v30 = v93;
  v5 = 1;
  v31 = CTreeEffectLayer::RenderShadow(this, &v94, &v102, 1.0, 1.0, a2, *(struct CDropShadow **)&v95, v93);
  v18 = v31;
  if ( v31 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v32, 0LL, 0, v31, 0x1A2u, 0LL);
    goto LABEL_46;
  }
  if ( MaskForLayerVisualNoRef )
  {
    v64 = *((float *)this + 58);
    v66 = v64 + *((float *)this + 60);
    v105.width = *((FLOAT *)this + 57);
    v65 = v105.width;
    v67 = v105.width + *((float *)this + 59);
    v105.height = v64;
    v107 = v66;
    v106 = v67;
    CMILMatrix::SetToIdentity((CMILMatrix *)v96);
    if ( *(_BYTE *)(*((_QWORD *)this + 32) + 729LL) )
    {
      CMILMatrix::Transform2DBoundsHelper<1>(
        (CTreeEffectLayer *)((char *)this + 128),
        (struct MilRectF *)&v105,
        (float *)&v105);
      CMILMatrix::Translate((CMILMatrix *)v96, (float)*((int *)this + 4), (float)*((int *)this + 5));
      CMILMatrix::Multiply((CMILMatrix *)v96, (CTreeEffectLayer *)((char *)this + 128));
      v69 = CDrawingContext::PushTransformInternal(a2, 0LL, (const struct CMILMatrix *)v96, 0, 1);
      v18 = v69;
      if ( v69 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v70, 0LL, 0, v69, 0x1BEu, 0LL);
        goto LABEL_46;
      }
      v66 = v107;
      v5 = 2;
      v67 = v106;
      v68 = v105.height;
      v65 = v105.width;
    }
    v71 = *((float *)this + 66);
    if ( v71 > v65 )
    {
      v105.width = *((FLOAT *)this + 66);
      v65 = v71;
    }
    v72 = *((float *)this + 67);
    if ( v72 > v68 )
    {
      v105.height = *((FLOAT *)this + 67);
      v68 = v72;
    }
    v73 = *((float *)this + 68);
    if ( v67 > v73 )
    {
      v106 = *((float *)this + 68);
      v67 = v73;
    }
    v74 = *((float *)this + 69);
    if ( v66 > v74 )
    {
      v107 = *((float *)this + 69);
      v66 = v74;
    }
    if ( v67 <= v65 || v66 <= v68 )
    {
      v107 = 0.0;
      v106 = 0.0;
      v105.height = 0.0;
      v105.width = 0.0;
    }
    v75 = *((float *)this + 50);
    v76 = *((float *)this + 49);
    v109[0].x = 0.0;
    v109[0].y = 0.0;
    CTreeEffectLayer::GetEffectiveLayerSizeAndTransform(
      this,
      v76,
      v75,
      1.0,
      1.0,
      v109,
      a2,
      (struct CMILMatrix *)v96,
      &v95);
    v77 = (unsigned int *)&v95;
    if ( *(_BYTE *)(*((_QWORD *)this + 32) + 728LL) )
    {
      v77 = (unsigned int *)&v102;
    }
    v78 = CTreeEffectLayer::RenderEffect(this, a2, (struct CMILMatrix *)v96, (__int64)&v105, v77);
    v18 = v78;
    if ( v78 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v79, 0LL, 0, v78, 0x1D2u, 0LL);
    }
    goto LABEL_20;
  }
  CMILMatrix::SetToIdentity((CMILMatrix *)v96);
  CMILMatrix::Translate((CMILMatrix *)v96, (float)*((int *)this + 4), (float)*((int *)this + 5));
  if ( *(_BYTE *)(*((_QWORD *)this + 32) + 729LL) )
  {
    CMILMatrix::Multiply((CMILMatrix *)v96, (CTreeEffectLayer *)((char *)this + 128));
  }
  v33 = CDrawingContext::PushTransformInternal(a2, 0LL, (const struct CMILMatrix *)v96, 0, 1);
  v18 = v33;
  if ( v33 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v34, 0LL, 0, v33, 0x1E3u, 0LL);
  }
  else
  {
    v5 = 2;
    v35 = CTreeEffectLayer::RenderMask(this, &v102, a2, v30);
    v18 = v35;
    if ( v35 >= 0 )
    {
      CDrawingContext::PopTransformInternal(a2, 1);
      v5 = 1;
LABEL_20:
      Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease((__int64 *)&v93);
      goto LABEL_21;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v36, 0LL, 0, v35, 0x1E6u, 0LL);
  }
LABEL_46:
  Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease((__int64 *)&v93);
  do
  {
LABEL_22:
    CDrawingContext::PopTransformInternal(a2, 1);
    --v5;
  }
  while ( v5 );
LABEL_23:
  if ( v6 )
  {
    CDrawingContext::PopLayer(a2);
  }
  return v18;
}
