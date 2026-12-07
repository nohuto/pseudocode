/*
 * XREFs of ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callers:
 *     ?Draw@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CContent@@$4PPPPPPPM@7EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CContent@@$4PPPPPPPM@A@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CContent@@$4PPPPPPPM@DI@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CContent@@$4PPPPPPPM@JA@EAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CPrimitiveGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?FillRectanglesWithSolidColor@CDrawingContext@@QEAAJAEBV?$span@$$CBUMilRectF@@$0?0@gsl@@AEBU_D3DCOLORVALUE@@@Z
 *     ?Get2DScaleDimensionsWithPerspective@CMILMatrix@@QEBA_NPEAM0PEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetActiveLightCount@CDrawingContext@@QEBAIXZ
 *     ?GetTopByReference@?$CWatermarkStack@UHeatMapOptions@CComposition@@$01$01$01@@QEBAPEBUHeatMapOptions@CComposition@@XZ
 *     ?HasMoreClipPlanes@ClipPlaneIterator@@QEBA_NXZ
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCGenericInkTipPointSource@@@WRL@Microsoft@@IEAAKXZ
 *     ?Invalidate@CDrawListCache@@QEAAXXZ
 *     ?IsIncludedInOverdrawContentKinds@CContent@@AEAA_NW4FlagsEnum@MilHeatMapOverdrawContentKinds@@PEAVCDrawingContext@@@Z
 *     ?IsOverdrawHeatMapEnabled@CComposition@@QEAA_NXZ
 *     ?IsTextureMemoryHeatMapEnabled@CComposition@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     ?UpdateBspCurrentPolygonClippingPlanes@CDrawingContext@@AEAAJXZ
 *     ?UpdateClippingPlanes@ClipPlaneIterator@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CContent::Draw(
        CContent *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3,
        struct CDrawListCache *a4)
{
  __int64 v4; // rax
  struct CDrawListCache *v5; // rbx
  const struct D2D_SIZE_F *v8; // r12
  int v9; // r13d
  char *v11; // r15
  int v12; // eax
  float v13; // xmm6_4
  int v14; // eax
  bool v15; // r12
  CMILMatrix *v16; // r15
  ClipPlaneIterator *v17; // rax
  signed __int32 v18; // eax
  __int64 v19; // rcx
  int v20; // esi
  int v22; // eax
  __int64 v23; // rcx
  signed __int32 v24; // eax
  __int64 v25; // rcx
  CComposition *v26; // r10
  __int64 v27; // rax
  signed __int32 v28; // eax
  __int64 v29; // rcx
  unsigned int i; // eax
  signed __int32 v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rsi
  float v34; // xmm1_4
  float v35; // xmm0_4
  __int64 v36; // rax
  signed __int32 v37; // eax
  __int64 v38; // rcx
  void *v39; // rcx
  __int64 v40; // r10
  __int64 TopByReference; // rax
  FLOAT v42; // xmm1_4
  __int64 v43; // rax
  DWORD v44; // r9d
  signed __int32 updated; // eax
  __int64 v46; // rcx
  signed __int32 v47; // eax
  __int64 v48; // rcx
  unsigned int ActiveLightCount; // eax
  unsigned int v50; // ecx
  __m128 v51; // xmm2
  float width; // xmm0_4
  FLOAT height; // xmm1_4
  signed __int32 v54; // eax
  __int64 v55; // rcx
  unsigned int v56; // [rsp+28h] [rbp-E0h]
  struct CDrawListCache *v57; // [rsp+38h] [rbp-D0h] BYREF
  const struct D2D_SIZE_F *v58; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v59; // [rsp+48h] [rbp-C0h]
  __int128 v60; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v61; // [rsp+60h] [rbp-A8h]
  __int128 v62; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v63; // [rsp+78h] [rbp-90h]
  _OWORD v64[4]; // [rsp+80h] [rbp-88h] BYREF
  int v65; // [rsp+C0h] [rbp-48h]
  _OWORD v66[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v67; // [rsp+108h] [rbp+0h]
  _BYTE v68[64]; // [rsp+118h] [rbp+10h] BYREF
  int v69; // [rsp+158h] [rbp+50h]
  __int64 v70; // [rsp+168h] [rbp+60h] BYREF
  float v71; // [rsp+170h] [rbp+68h]
  float v72; // [rsp+174h] [rbp+6Ch]
  __int128 v73; // [rsp+178h] [rbp+70h] BYREF

  v4 = *((_QWORD *)this - 10);
  v5 = 0LL;
  v8 = a3;
  v9 = 0;
  v11 = (char *)this - 96;
  v58 = a3;
  v57 = 0LL;
  if ( !*(_DWORD *)(v4 + 1112)
    || (*(unsigned __int8 (__fastcall **)(char *, __int64))(*(_QWORD *)v11 + 56LL))((char *)this - 96, 129LL) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(char *, __int64))(*(_QWORD *)v11 + 56LL))(v11, 129LL)
      && CComposition::IsTextureMemoryHeatMapEnabled(*((CComposition **)this - 10)) )
    {
      goto LABEL_20;
    }
    if ( a4 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(char *, struct CDrawListCache *, struct CDrawingContext *, const struct D2D_SIZE_F *, _QWORD))(*(_QWORD *)v11 + 224LL))(
             v11,
             a4,
             a2,
             v8,
             0LL) )
      {
        CDrawListCache::Invalidate(a4);
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<CGenericInkTipPointSource>::InternalRelease((volatile signed __int32 **)&v57);
      v24 = CDrawListCache::InternalCreate(1, &v57);
      v20 = v24;
      if ( v24 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v25, &dword_18033BD28, 3u, v24, 0x7Eu, 0LL);
        v5 = v57;
        goto LABEL_27;
      }
      v5 = v57;
      a4 = v57;
    }
    if ( !*((_QWORD *)a4 + 4) )
    {
      v22 = (*(__int64 (__fastcall **)(char *, struct CDrawingContext *, const struct D2D_SIZE_F *, struct CDrawListCache *))(*(_QWORD *)v11 + 232LL))(
              v11,
              a2,
              v8,
              a4);
      v20 = v22;
      if ( v22 < 0 )
      {
        v56 = 133;
LABEL_60:
        v44 = v22;
        goto LABEL_61;
      }
    }
    v12 = *((_DWORD *)a2 + 812);
    v13 = v12 ? *(float *)(*((_QWORD *)a2 + 408) + 4LL * (unsigned int)(v12 - 1)) : *(float *)&FLOAT_1_0;
    if ( COERCE_FLOAT(LODWORD(v13) & _xmm) < 0.0000011920929 )
    {
LABEL_20:
      if ( !g_ShowLightingHeatmap )
      {
        goto LABEL_21;
      }
      ActiveLightCount = CDrawingContext::GetActiveLightCount(a2);
      if ( !ActiveLightCount )
      {
        goto LABEL_21;
      }
      v50 = 3;
      v70 = 0LL;
      *(_QWORD *)&v62 = 1LL;
      if ( ActiveLightCount < 3 )
      {
        v50 = ActiveLightCount;
      }
      v51 = xmmword_1803B7C80[v50];
      *((_QWORD *)&v62 + 1) = &v70;
      LODWORD(v73) = v51.m128_i32[0];
      DWORD1(v73) = _mm_shuffle_ps(v51, v51, 85).m128_u32[0];
      width = v8->width;
      DWORD2(v73) = _mm_shuffle_ps(v51, v51, 170).m128_u32[0];
      height = v8->height;
      v71 = width;
      v72 = height;
      HIDWORD(v73) = _mm_shuffle_ps(v51, v51, 255).m128_u32[0];
      v54 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v62, (__int64)&v73);
      v20 = v54;
      if ( v54 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v55, &dword_18033BD28, 3u, v54, 0xA0u, 0LL);
      }
      else
      {
LABEL_21:
        v20 = 0;
      }
LABEL_22:
      v9 = 0;
      goto LABEL_23;
    }
    v14 = *((_DWORD *)a2 + 100);
    v15 = 0;
    if ( v14 )
    {
      v16 = (CMILMatrix *)(*((_QWORD *)a2 + 52) + 68LL * (unsigned int)(v14 - 1));
    }
    else
    {
      v16 = (CMILMatrix *)&CMILMatrix::Identity;
    }
    if ( *((_DWORD *)g_pComposition + 278) )
    {
      v13 = *(float *)&FLOAT_1_0;
    }
    if ( *((_QWORD *)a2 + 428) )
    {
      updated = CDrawingContext::UpdateBspCurrentPolygonClippingPlanes(a2);
      v20 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v46, 0LL, 0, updated, 0x3ACu, 0LL);
LABEL_37:
        if ( v20 != -2003304441 && v20 < 0 )
        {
          v44 = v20;
          v56 = 136;
LABEL_61:
          MilInstrumentationCheckHR_MaybeFailFast(v23, &dword_18033BD28, 3u, v44, v56, 0LL);
          goto LABEL_23;
        }
LABEL_19:
        v8 = v58;
        goto LABEL_20;
      }
      v17 = (struct CDrawingContext *)((char *)a2 + 3432);
      v15 = *((_BYTE *)a2 + 3432) == 0;
    }
    else
    {
      v17 = (struct CDrawingContext *)((char *)a2 + 3432);
    }
    if ( v15 )
    {
      goto LABEL_66;
    }
    while ( 1 )
    {
      v18 = CDrawListCache::Render((__int64)a4, a2, v16, v13);
      v20 = v18;
      if ( v18 < 0 )
      {
        break;
      }
      if ( !v15 || !ClipPlaneIterator::HasMoreClipPlanes((struct CDrawingContext *)((char *)a2 + 3432)) )
      {
        goto LABEL_19;
      }
      v17 = (struct CDrawingContext *)((char *)a2 + 3432);
LABEL_66:
      v47 = ClipPlaneIterator::UpdateClippingPlanes(v17);
      v20 = v47;
      if ( v47 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v48, 0LL, 0, v47, 0x3B8u, 0LL);
        goto LABEL_37;
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0x3BEu, 0LL);
    goto LABEL_37;
  }
  if ( !CComposition::IsTextureMemoryHeatMapEnabled(*((CComposition **)this - 10)) )
  {
    if ( CComposition::IsOverdrawHeatMapEnabled(v26) )
    {
      TopByReference = CWatermarkStack<CComposition::HeatMapOptions,2,2,2>::GetTopByReference(v40 + 1112);
      if ( CContent::IsIncludedInOverdrawContentKinds((__int64)v11, *(_DWORD *)(TopByReference + 20), (__int64)a2) )
      {
        v42 = v8->height;
        v71 = v8->width;
        v72 = v42;
        v70 = 0LL;
        v43 = CWatermarkStack<CComposition::HeatMapOptions,2,2,2>::GetTopByReference((__int64)g_pComposition + 1112);
        *(_QWORD *)&v62 = 1LL;
        *((_QWORD *)&v62 + 1) = &v70;
        v22 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v62, v43 + 4);
        v20 = v22;
        if ( v22 < 0 )
        {
          v56 = 105;
          goto LABEL_60;
        }
      }
    }
    goto LABEL_20;
  }
  v27 = *(_QWORD *)v11;
  v60 = 0LL;
  v61 = 0LL;
  v28 = (*(__int64 (__fastcall **)(char *, const struct D2D_SIZE_F *, __int128 *))(v27 + 272))(v11, v8, &v60);
  v20 = v28;
  if ( v28 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v29, &dword_18033BD28, 3u, v28, 0x42u, 0LL);
    v39 = (void *)v60;
    if ( !(_QWORD)v60 )
    {
      goto LABEL_23;
    }
  }
  else
  {
    for ( i = 0; ; i = v59 + 1 )
    {
      v59 = i;
      if ( i >= 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)&v60 + 1) - v60) >> 3) )
      {
        if ( (_QWORD)v60 )
        {
          std::_Deallocate<16,0>((void *)v60, 8 * ((v61 - (__int64)v60) >> 3));
        }
        goto LABEL_20;
      }
      v69 = 0;
      v63 = 5LL * i;
      CMILMatrix::CMILMatrix((CMILMatrix *)v64, (const struct D2D_MATRIX_3X2_F *)(v60 + 40LL * i));
      v66[0] = v64[0];
      v67 = v65;
      v66[1] = v64[1];
      v66[2] = v64[2];
      v66[3] = v64[3];
      v31 = CDrawingContext::PushTransformInternal(a2, 0LL, (const struct CMILMatrix *)v66, 1, 1);
      v20 = v31;
      if ( v31 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v32, &dword_18033BD28, 3u, v31, 0x4Cu, 0LL);
        if ( (_QWORD)v60 )
        {
          std::_Deallocate<16,0>((void *)v60, 8 * ((v61 - (__int64)v60) >> 3));
        }
        goto LABEL_22;
      }
      v33 = v63;
      v9 = 1;
      v73 = *(_OWORD *)(v60 + 8 * v63 + 24);
      CMatrixStack::Top((struct CDrawingContext *)((char *)a2 + 400), (struct CMILMatrix *)v68);
      CMILMatrix::Get2DScaleDimensionsWithPerspective((CMILMatrix *)v68, (float *)&v58, (float *)&v57, (float *)&v73);
      v34 = *(float *)(v60 + 8 * v33 + 36) - *(float *)(v60 + 8 * v33 + 28);
      v35 = *(float *)(v60 + 8 * v33 + 32) - *(float *)(v60 + 8 * v33 + 24);
      v70 = 0LL;
      v72 = v34 / *(float *)&v57;
      v71 = v35 / *(float *)&v58;
      v36 = CWatermarkStack<CComposition::HeatMapOptions,2,2,2>::GetTopByReference((__int64)g_pComposition + 1112);
      *(_QWORD *)&v62 = 1LL;
      *((_QWORD *)&v62 + 1) = &v70;
      v37 = CDrawingContext::FillRectanglesWithSolidColor(a2, &v62, v36 + 4);
      v20 = v37;
      if ( v37 < 0 )
      {
        break;
      }
      CDrawingContext::PopTransformInternal(a2, 1);
    }
    MilInstrumentationCheckHR_MaybeFailFast(v38, &dword_18033BD28, 3u, v37, 0x5Au, 0LL);
    v39 = (void *)v60;
    if ( !(_QWORD)v60 )
    {
      goto LABEL_23;
    }
  }
  std::_Deallocate<16,0>(v39, 8 * ((v61 - (__int64)v39) >> 3));
LABEL_23:
  if ( a4 && (*((_DWORD *)a4 + 22) & 0x100) != 0 )
  {
    CDrawListCache::Invalidate(a4);
  }
  for ( ; v9; --v9 )
  {
    CDrawingContext::PopTransformInternal(a2, 1);
  }
LABEL_27:
  if ( v5 )
  {
    CMILRefCountBaseT<IMILRefCount>::InternalRelease((volatile signed __int32 *)v5);
  }
  return (unsigned int)v20;
}
