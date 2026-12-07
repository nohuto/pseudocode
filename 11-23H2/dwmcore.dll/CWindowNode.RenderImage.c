/*
 * XREFs of ?RenderImage@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCWindowOcclusionInfo@@PEAVIBitmapResource@@PEBVCShape@@_NH@Z
 * Callers:
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??0?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@QEAA@XZ
 *     ??0CRectanglesShape@@QEAA@AEBUtagRECT@@@Z
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??ACPtrArrayBase@@IEBA_K_K@Z
 *     ??R?$default_delete@VCShape@@@std@@QEBAXPEAVCShape@@@Z
 *     ?AddMultipleAndSet@?$DynArray@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0A@@@QEAAJPEFBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@I@Z
 *     ?ApplyTextureToLocalTransform@CWindowNode@@AEAAJPEAVIBitmapResource@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?CeilingSat@CFloatFPU@@SAHM@Z
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?DrawAsOverlay@CDrawingContext@@QEAA_NPEAVIBitmapResource@@@Z
 *     ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NH@Z
 *     ?FloorSat@CFloatFPU@@SAHM@Z
 *     ?IntersectUnsafe@?$TMilRect@HUtagRECT@@UMilPointAndSizeL@@U_CMilRectL_@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?IntersectWithAlphaMargins@CWindowNode@@AEBAXPEAV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?IsCovered@CArrayBasedCoverageSet@@AEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@H_N@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMilPointAndSizeL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsEquivalentTo@?$TMilRect@HUtagRECT@@UMilPointAndSizeL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?IsOccluded@CDrawingContext@@QEBA_NAEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@H@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUMilRectF@@@Z
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushRenderOptionsInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBUMilRenderOptions@@_N@Z
 *     ?RenderRevealBorder@CWindowNode@@AEAAJPEAVCDrawingContext@@AEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@PEBVCShape@@@Z
 *     ?ShouldUseGDIAlphaMarginsLinearInterpolation@CDrawingContext@@QEBA_NXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?Top@CBaseClipStack@@QEBAXPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWindowNode::RenderImage(
        CWindowNode *this,
        struct CDrawingContext *a2,
        struct CWindowOcclusionInfo *a3,
        struct IBitmapResource *a4,
        const struct CShape *a5,
        bool a6,
        int a7)
{
  int v8; // ebx
  LONG left; // r12d
  LONG top; // r13d
  struct IBitmapResource *v11; // rax
  bool v12; // dl
  int right; // esi
  int bottom; // r14d
  __int64 v15; // rax
  signed __int32 v16; // eax
  __int64 v17; // rcx
  DWORD v18; // r15d
  LONG v19; // eax
  LONG v20; // eax
  LONG v21; // eax
  LONG v22; // eax
  signed __int32 v23; // eax
  __int64 v24; // rcx
  float v25; // xmm3_4
  float v26; // xmm2_4
  float v27; // xmm1_4
  float v28; // xmm0_4
  __int64 v29; // rsi
  int v30; // eax
  CMILMatrix *v31; // rcx
  void (__fastcall ***v32)(_QWORD, CShape **); // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // ecx
  tagRECT v36; // xmm1
  float v37; // xmm6_4
  float v38; // xmm1_4
  float v39; // xmm2_4
  float v40; // xmm3_4
  float v41; // xmm0_4
  float v42; // xmm1_4
  float v43; // xmm7_4
  float v44; // xmm2_4
  float v45; // xmm5_4
  float v46; // xmm3_4
  float v47; // xmm4_4
  __int64 v48; // rcx
  char IsCovered; // al
  struct IBitmapResource *v50; // rax
  __int64 v51; // rdx
  CShape *v52; // r13
  __int64 v53; // rcx
  __int64 (__fastcall ***v54)(_QWORD, __int64); // rdx
  CShape *v55; // r14
  int v56; // ecx
  char v57; // al
  int v58; // ecx
  bool v59; // zf
  bool v60; // al
  struct IBitmapResource *v61; // rbx
  signed __int32 v62; // eax
  __int64 v63; // rcx
  struct IBitmapResource *v64; // rax
  __int64 v65; // rcx
  float v67; // xmm7_4
  float v68; // xmm5_4
  float v69; // xmm0_4
  struct IBitmapResource *v70; // rax
  struct IBitmapResource *v71; // rdi
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 (__fastcall ***v74)(_QWORD, __int64); // rdx
  signed __int32 v75; // eax
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 (__fastcall ***v80)(_QWORD, __int64); // rdx
  signed __int32 v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rcx
  tagRECT v84; // xmm0
  __m128 v85; // xmm2
  __m128 v86; // xmm2
  __m128 v87; // xmm2
  __m128 v88; // xmm2
  __m128 v89; // rt1
  __int64 v90; // rcx
  unsigned __int64 *v91; // rax
  const struct tagRECT *v92; // rax
  unsigned __int64 *v93; // rax
  signed __int32 v94; // eax
  __int64 v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // rcx
  __int64 v100; // rcx
  signed __int32 v101; // eax
  __int64 v102; // rcx
  __int64 v103; // rcx
  unsigned __int64 *v104; // rax
  const struct tagRECT *v105; // rax
  signed __int32 v106; // eax
  __int64 v107; // rcx
  __int64 v108; // rcx
  CShape *v109; // rdx
  __int64 v110; // rcx
  unsigned int v111; // [rsp+28h] [rbp-E0h]
  char v112; // [rsp+38h] [rbp-D0h]
  CShape *v113; // [rsp+40h] [rbp-C8h] BYREF
  bool v114; // [rsp+48h] [rbp-C0h]
  struct IBitmapResource *v115[2]; // [rsp+50h] [rbp-B8h] BYREF
  CShape *v116; // [rsp+60h] [rbp-A8h]
  float v117[20]; // [rsp+68h] [rbp-A0h] BYREF
  tagRECT rcDst; // [rsp+B8h] [rbp-50h] BYREF
  RECT rcSrc2; // [rsp+C8h] [rbp-40h] BYREF
  char v120; // [rsp+D8h] [rbp-30h]
  RECT v121; // [rsp+E0h] [rbp-28h] BYREF
  struct tagRECT v122; // [rsp+F8h] [rbp-10h] BYREF
  struct tagRECT v123; // [rsp+108h] [rbp+0h] BYREF
  const unsigned int *v124; // [rsp+118h] [rbp+10h] BYREF
  __int64 v125; // [rsp+120h] [rbp+18h]
  void *lpMem; // [rsp+128h] [rbp+20h] BYREF
  _QWORD *v127; // [rsp+130h] [rbp+28h]
  int v128; // [rsp+138h] [rbp+30h]
  __int64 v129; // [rsp+13Ch] [rbp+34h]
  _QWORD v130[2]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v131; // [rsp+158h] [rbp+50h]
  int v132; // [rsp+168h] [rbp+60h] BYREF
  int v133; // [rsp+16Ch] [rbp+64h]
  int v134; // [rsp+17Ch] [rbp+74h]

  v8 = 0;
  *(_QWORD *)&v123.left = a2;
  left = 0;
  top = 0;
  v116 = a5;
  v11 = a4;
  v12 = *((_BYTE *)this + 852) & 1;
  right = *((_DWORD *)this + 192) - *((_DWORD *)this + 190);
  bottom = *((_DWORD *)this + 193) - *((_DWORD *)this + 191);
  v115[0] = a4;
  v132 = 0;
  v114 = v12;
  v112 = 0;
  v117[16] = 0.0;
  *(_QWORD *)&v122.left = 0LL;
  v122.right = right;
  v122.bottom = bottom;
  rcDst = 0LL;
  if ( a5 )
  {
    v15 = *(_QWORD *)a5;
    v121 = 0LL;
    v16 = (*(__int64 (__fastcall **)(const struct CShape *, RECT *, _QWORD))(v15 + 48))(a5, &v121, 0LL);
    v18 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x358u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(v90, 0LL, 0, v18, 0x5F2u, 0LL);
      return v18;
    }
    LODWORD(v113) = v121.left;
    if ( (v121.left & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v85 = 0LL;
      v85.m128_f32[0] = (float)(int)*(float *)&v121.left - *(float *)&v121.left;
      v19 = (int)*(float *)&v121.left - _mm_cmple_ss(v85, (__m128)LODWORD(FLOAT_N0_5)).m128_u32[0];
    }
    else
    {
      *(float *)&v113 = *(float *)&v121.left + 6291456.25;
      v19 = (int)((_DWORD)v113 << 10) >> 11;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v121.left - (float)v19) & _xmm) > 0.00390625 )
    {
      v19 = CFloatFPU::FloorSat(*(float *)&v121.left);
    }
    rcSrc2.left = v19;
    LODWORD(v113) = v121.top;
    if ( (v121.top & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v86 = 0LL;
      v86.m128_f32[0] = (float)(int)*(float *)&v121.top - *(float *)&v121.top;
      v20 = (int)*(float *)&v121.top - _mm_cmple_ss(v86, (__m128)LODWORD(FLOAT_N0_5)).m128_u32[0];
    }
    else
    {
      *(float *)&v113 = *(float *)&v121.top + 6291456.25;
      v20 = (int)((_DWORD)v113 << 10) >> 11;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v121.top - (float)v20) & _xmm) > 0.00390625 )
    {
      v20 = CFloatFPU::FloorSat(*(float *)&v121.top);
    }
    rcSrc2.top = v20;
    LODWORD(v113) = v121.right;
    if ( (v121.right & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v87 = 0LL;
      v87.m128_f32[0] = (float)(int)*(float *)&v121.right - *(float *)&v121.right;
      v21 = (int)*(float *)&v121.right - _mm_cmple_ss(v87, (__m128)LODWORD(FLOAT_N0_5)).m128_u32[0];
    }
    else
    {
      *(float *)&v113 = *(float *)&v121.right + 6291456.25;
      v21 = (int)((_DWORD)v113 << 10) >> 11;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v121.right - (float)v21) & _xmm) > 0.00390625 )
    {
      v21 = CFloatFPU::CeilingSat(*(float *)&v121.right);
    }
    rcSrc2.right = v21;
    LODWORD(v113) = v121.bottom;
    if ( (v121.bottom & 0x7FFFFFFFu) > 0x497FFFF0 )
    {
      v88 = 0LL;
      v88.m128_f32[0] = (float)(int)*(float *)&v121.bottom - *(float *)&v121.bottom;
      v89.m128_f32[0] = FLOAT_N0_5;
      LODWORD(v113) = _mm_cmple_ss(v88, v89).m128_u32[0];
      v22 = (int)*(float *)&v121.bottom - (_DWORD)v113;
    }
    else
    {
      *(float *)&v113 = *(float *)&v121.bottom + 6291456.25;
      v22 = (int)((_DWORD)v113 << 10) >> 11;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v121.bottom - (float)v22) & _xmm) > 0.00390625 )
    {
      v22 = CFloatFPU::CeilingSat(*(float *)&v121.bottom);
    }
    rcSrc2.bottom = v22;
    TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IntersectUnsafe(&v122.left, &rcSrc2.left);
    (*(void (__fastcall **)(CShape *, CShape **))(*(_QWORD *)v116 + 64LL))(v116, &v113);
    v11 = v115[0];
    bottom = v122.bottom;
    right = v122.right;
    top = v122.top;
    left = v122.left;
  }
  v23 = CWindowNode::ApplyTextureToLocalTransform((__int64)this, (__int64 *)v11, (CMILMatrix *)v117, &rcDst);
  v18 = v23;
  if ( v23 < 0 )
  {
    v111 = 1525;
    goto LABEL_208;
  }
  if ( right <= left
    || bottom <= top
    || *(float *)&rcDst.right <= *(float *)&rcDst.left
    || *(float *)&rcDst.bottom <= *(float *)&rcDst.top )
  {
    return v18;
  }
  v121 = 0LL;
  CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)v117, (struct MilRectF *)&rcDst, (float *)&v121.left);
  v25 = *(float *)&v121.left;
  if ( (float)left > *(float *)&v121.left )
  {
    *(float *)&v121.left = (float)left;
    v25 = (float)left;
  }
  v26 = *(float *)&v121.top;
  if ( (float)top > *(float *)&v121.top )
  {
    *(float *)&v121.top = (float)top;
    v26 = (float)top;
  }
  v27 = *(float *)&v121.right;
  if ( *(float *)&v121.right > (float)right )
  {
    *(float *)&v121.right = (float)right;
    v27 = (float)right;
  }
  v28 = *(float *)&v121.bottom;
  if ( *(float *)&v121.bottom > (float)bottom )
  {
    *(float *)&v121.bottom = (float)bottom;
    v28 = (float)bottom;
  }
  if ( v27 <= v25 || v28 <= v26 )
  {
    v121 = (RECT)0LL;
  }
  v29 = *(_QWORD *)&v123.left;
  rcSrc2 = 0LL;
  v30 = *(_DWORD *)(*(_QWORD *)&v123.left + 400LL);
  rcDst = 0LL;
  if ( v30 )
  {
    v31 = (CMILMatrix *)(*(_QWORD *)(*(_QWORD *)&v123.left + 416LL) + 68LL * (unsigned int)(v30 - 1));
  }
  else
  {
    v31 = (CMILMatrix *)&CMILMatrix::Identity;
  }
  CMILMatrix::Transform2DBoundsHelper<1>(v31, (struct MilRectF *)&v121, (float *)&rcSrc2.left);
  v32 = (void (__fastcall ***)(_QWORD, CShape **))(*(_QWORD *)(v29 + 32)
                                                 + 8LL
                                                 + *(int *)(*(_QWORD *)(*(_QWORD *)(v29 + 32) + 8LL) + 16LL));
  (**v32)(v32, &v113);
  *(_QWORD *)&v123.left = 0LL;
  v33 = *(_QWORD *)(v29 + 904);
  *(float *)&v123.right = (float)(int)v113;
  *(float *)&v123.bottom = (float)SHIDWORD(v113);
  v34 = v33 - *(_QWORD *)(v29 + 896);
  if ( !v34 || !*(_QWORD *)(v33 - 184) )
  {
    rcDst = v123;
    v37 = *(float *)&v123.bottom;
    if ( !v34 )
    {
      v40 = *(float *)&rcDst.right;
      v39 = *(float *)&rcDst.top;
      v38 = *(float *)&rcDst.left;
      goto LABEL_43;
    }
    goto LABEL_41;
  }
  v35 = *(_DWORD *)(v29 + 3184);
  if ( v35 )
  {
    v36 = *(tagRECT *)(*(_QWORD *)(v29 + 3200) + 16LL * (unsigned int)(v35 - 1));
    LODWORD(v37) = _mm_shuffle_ps((__m128)v36, (__m128)v36, 255).m128_u32[0];
    rcDst = v36;
LABEL_41:
    v38 = *(float *)&rcDst.left;
    v39 = *(float *)&rcDst.top;
    v40 = *(float *)&rcDst.right;
    goto LABEL_42;
  }
  v38 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite;
  v39 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 1);
  v40 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 2);
  v37 = *(&TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcInfinite + 3);
LABEL_42:
  if ( *(_QWORD *)(v33 - 168) )
  {
    rcDst = 0LL;
    CBaseClipStack::Top((unsigned int *)(v29 + 3216), &rcDst);
    if ( *(float *)&rcDst.left > v38 )
    {
      v38 = *(float *)&rcDst.left;
    }
    v67 = v39;
    if ( *(float *)&rcDst.top > v39 )
    {
      v39 = *(float *)&rcDst.top;
      v67 = *(float *)&rcDst.top;
    }
    v68 = v40;
    if ( v40 > *(float *)&rcDst.right )
    {
      v40 = *(float *)&rcDst.right;
      v68 = *(float *)&rcDst.right;
    }
    v69 = v37;
    if ( v37 > *(float *)&rcDst.bottom )
    {
      v37 = *(float *)&rcDst.bottom;
      v69 = *(float *)&rcDst.bottom;
    }
    if ( v68 <= v38 || v69 <= v67 )
    {
      v37 = 0.0;
      v40 = 0.0;
      v39 = 0.0;
      v38 = 0.0;
    }
  }
LABEL_43:
  v41 = *(float *)&rcSrc2.left;
  if ( v38 > *(float *)&rcSrc2.left )
  {
    v41 = v38;
  }
  v42 = *(float *)&rcSrc2.top;
  v43 = *(float *)&rcSrc2.top;
  if ( v39 > *(float *)&rcSrc2.top )
  {
    v42 = v39;
    v43 = v39;
  }
  v44 = *(float *)&rcSrc2.right;
  v45 = *(float *)&rcSrc2.right;
  if ( *(float *)&rcSrc2.right > v40 )
  {
    v44 = v40;
    v45 = v40;
  }
  v46 = *(float *)&rcSrc2.bottom;
  v47 = *(float *)&rcSrc2.bottom;
  if ( *(float *)&rcSrc2.bottom > v37 )
  {
    v46 = v37;
    v47 = v37;
  }
  if ( v45 <= v41 || v47 <= v43 )
  {
    v46 = 0.0;
    v44 = 0.0;
    v42 = 0.0;
    v41 = 0.0;
    v45 = 0.0;
    v47 = 0.0;
  }
  if ( v45 > v41 && v47 > v42 )
  {
    v48 = *(_QWORD *)(v29 + 8072);
    if ( !v48
      || (v44 <= v41 || v46 <= v42
        ? (IsCovered = 1)
        : (*(float *)&rcSrc2.left = v41,
           *(float *)&rcSrc2.top = v42,
           *(float *)&rcSrc2.right = v44,
           *(float *)&rcSrc2.bottom = v46,
           IsCovered = CArrayBasedCoverageSet::IsCovered((__int64 *)(v48 + 448), (float *)&rcSrc2.left, a7)),
          !IsCovered) )
    {
      if ( *((_BYTE *)this + 896) && (v91 = CPtrArrayBase::operator[]((__int64 *)this + 98, 0LL)) != 0LL )
      {
        v50 = (struct IBitmapResource *)(v91 + 9);
      }
      else
      {
        v50 = 0LL;
      }
      if ( v115[0] != v50 )
      {
        goto LABEL_63;
      }
      if ( !CDrawingContext::DrawAsOverlay((CDrawingContext *)v29, v115[0]) )
      {
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v117[0] - 1.0) & _xmm) >= 0.0000011920929
          || COERCE_FLOAT(COERCE_UNSIGNED_INT(v117[5] - 1.0) & _xmm) >= 0.0000011920929 )
        {
          v8 = 2;
          v133 = 1;
          v132 = 2;
        }
LABEL_63:
        v125 = 0LL;
        v124 = &CRectanglesShape::`vftable';
        v128 = 1;
        lpMem = v130;
        v127 = v130;
        v129 = 1LL;
        TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>::TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>(v130);
        v131 = 0LL;
        HIDWORD(v129) = 0;
        DynArrayImpl<0>::ShrinkToSize((__int64)&lpMem, 0x10u);
        if ( v131 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v131 + 16LL))(v131);
          v131 = 0LL;
        }
        rcSrc2 = v121;
        DynArray<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,0>::AddMultipleAndSet(
          (unsigned __int64)&lpMem,
          &rcSrc2,
          1u);
        v52 = v116;
        v113 = 0LL;
        if ( v116 )
        {
          *(_QWORD *)&rcSrc2.right = 0LL;
          *(_QWORD *)&rcSrc2.left = &v113;
          v120 = 1;
          v18 = CShape::Combine(
                  (struct CRectanglesShape *)&v124,
                  v51,
                  v116,
                  0LL,
                  D2D1_COMBINE_MODE_INTERSECT,
                  (struct CShape **)&rcSrc2.right);
          if ( v120 )
          {
            v53 = *(_QWORD *)&rcSrc2.left;
            v54 = **(__int64 (__fastcall *****)(_QWORD, __int64))&rcSrc2.left;
            **(_QWORD **)&rcSrc2.left = *(_QWORD *)&rcSrc2.right;
            if ( v54 )
            {
              std::default_delete<CShape>::operator()(v53, v54);
            }
          }
          if ( (v18 & 0x80000000) != 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v53, 0LL, 0, v18, 0x623u, 0LL);
            if ( v113 )
            {
              std::default_delete<CShape>::operator()(v110, (__int64 (__fastcall ***)(_QWORD, __int64))v113);
            }
            goto LABEL_206;
          }
          v55 = v113;
        }
        else
        {
          v55 = (CShape *)&v124;
        }
        v56 = *((_DWORD *)this + 214);
        v123 = v122;
        if ( v56 || *((_DWORD *)this + 216) || *((_DWORD *)this + 215) || *((_DWORD *)this + 217) )
        {
          v84 = *(tagRECT *)((char *)this + 728);
          rcDst = v84;
          rcDst.left = v56 + _mm_cvtsi128_si32((__m128i)v84);
          rcDst.right = v84.right - *((_DWORD *)this + 215);
          rcDst.top = *((_DWORD *)this + 216) + v84.top;
          rcDst.bottom = v84.bottom - *((_DWORD *)this + 217);
          *(_QWORD *)&rcSrc2.left = 0LL;
          rcSrc2.right = *((_DWORD *)this + 192) - *((_DWORD *)this + 190);
          rcSrc2.bottom = *((_DWORD *)this + 193) - *((_DWORD *)this + 191);
          IntersectRect(&rcDst, &rcDst, &rcSrc2);
          if ( !EqualRect(&rcDst, &rcSrc2) )
          {
            TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IntersectUnsafe(&v122.left, &rcDst.left);
          }
        }
        if ( a6
          && (*((_DWORD *)this + 209) || *((_DWORD *)this + 211) || *((_DWORD *)this + 210) || *((_DWORD *)this + 212)) )
        {
          CWindowNode::IntersectWithAlphaMargins((__int64)this, &v123.left);
          TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IntersectUnsafe(&v123.left, &v122.left);
          if ( !TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IsEquivalentTo(&v123, &v122) )
          {
            v57 = 1;
            goto LABEL_82;
          }
        }
        else
        {
          TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IntersectUnsafe(&v123.left, &v122.left);
        }
        v57 = 0;
LABEL_82:
        v58 = *(_DWORD *)(v29 + 360);
        if ( v58 != *(_DWORD *)(v29 + 340) && v58 != 5 )
        {
          v8 |= 0x10u;
          v134 = *(_DWORD *)(v29 + 360);
          v132 = v8;
        }
        v59 = v57 == 0;
        v60 = v114;
        if ( !v59 && v114 )
        {
          if ( *((_BYTE *)this + 896) && (v93 = CPtrArrayBase::operator[]((__int64 *)this + 98, 0LL)) != 0LL )
          {
            v70 = (struct IBitmapResource *)(v93 + 9);
          }
          else
          {
            v70 = 0LL;
          }
          v71 = v115[0];
          if ( v115[0] != v70 && CDrawingContext::ShouldUseGDIAlphaMarginsLinearInterpolation((CDrawingContext *)v29) )
          {
            v8 |= 2u;
            v133 = -16777215;
            v132 = v8;
          }
          if ( !v8 )
          {
LABEL_121:
            if ( TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IsEmpty(&v122)
              || CDrawingContext::IsOccluded(v29, (__int64)&v122, a7) )
            {
              goto LABEL_130;
            }
            v115[0] = 0LL;
            CRectanglesShape::CRectanglesShape((CRectanglesShape *)&v132, &v122);
            *(_QWORD *)&rcSrc2.right = 0LL;
            *(_QWORD *)&rcSrc2.left = v115;
            v120 = 1;
            v18 = CShape::Combine(
                    (struct CRectanglesShape *)&v132,
                    v72,
                    v55,
                    0LL,
                    D2D1_COMBINE_MODE_INTERSECT,
                    (struct CShape **)&rcSrc2.right);
            if ( v120 )
            {
              v73 = *(_QWORD *)&rcSrc2.left;
              v74 = **(__int64 (__fastcall *****)(_QWORD, __int64))&rcSrc2.left;
              **(_QWORD **)&rcSrc2.left = *(_QWORD *)&rcSrc2.right;
              if ( v74 )
              {
                std::default_delete<CShape>::operator()(v73, v74);
              }
            }
            if ( (v18 & 0x80000000) != 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v73, 0LL, 0, v18, 0x669u, 0LL);
              CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v132);
              if ( v115[0] )
              {
                std::default_delete<CShape>::operator()(v98, (__int64 (__fastcall ***)(_QWORD, __int64))v115[0]);
              }
              if ( v113 )
              {
                std::default_delete<CShape>::operator()(v98, (__int64 (__fastcall ***)(_QWORD, __int64))v113);
              }
            }
            else
            {
              v75 = CDrawingContext::FillShapeWithBitmap(
                      (CDrawingContext *)v29,
                      v71,
                      (const struct CMILMatrix *)v117,
                      v115[0],
                      0,
                      a7);
              v18 = v75;
              if ( v75 >= 0 )
              {
                CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v132);
                if ( v115[0] )
                {
                  std::default_delete<CShape>::operator()(v77, (__int64 (__fastcall ***)(_QWORD, __int64))v115[0]);
                }
LABEL_130:
                if ( !TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IsEmpty(&v123)
                  && !CDrawingContext::IsOccluded(v29, (__int64)&v123, a7) )
                {
                  v115[0] = 0LL;
                  CRectanglesShape::CRectanglesShape((CRectanglesShape *)&v132, &v123);
                  *(_QWORD *)&rcSrc2.right = 0LL;
                  *(_QWORD *)&rcSrc2.left = v115;
                  v120 = 1;
                  v18 = CShape::Combine(
                          (struct CRectanglesShape *)&v132,
                          v78,
                          v55,
                          0LL,
                          D2D1_COMBINE_MODE_INTERSECT,
                          (struct CShape **)&rcSrc2.right);
                  if ( v120 )
                  {
                    v79 = *(_QWORD *)&rcSrc2.left;
                    v80 = **(__int64 (__fastcall *****)(_QWORD, __int64))&rcSrc2.left;
                    **(_QWORD **)&rcSrc2.left = *(_QWORD *)&rcSrc2.right;
                    if ( v80 )
                    {
                      std::default_delete<CShape>::operator()(v79, v80);
                    }
                  }
                  if ( (v18 & 0x80000000) != 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(v79, 0LL, 0, v18, 0x67Eu, 0LL);
                    CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v132);
                    if ( v115[0] )
                    {
                      std::default_delete<CShape>::operator()(v100, (__int64 (__fastcall ***)(_QWORD, __int64))v115[0]);
                    }
                    if ( v113 )
                    {
                      std::default_delete<CShape>::operator()(v100, (__int64 (__fastcall ***)(_QWORD, __int64))v113);
                    }
                  }
                  else
                  {
                    v81 = CDrawingContext::FillShapeWithBitmap(
                            (CDrawingContext *)v29,
                            v71,
                            (const struct CMILMatrix *)v117,
                            v115[0],
                            v114,
                            a7);
                    v18 = v81;
                    if ( v81 >= 0 )
                    {
                      CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v132);
                      if ( v115[0] )
                      {
                        std::default_delete<CShape>::operator()(v83, (__int64 (__fastcall ***)(_QWORD, __int64))v115[0]);
                      }
                      goto LABEL_90;
                    }
                    MilInstrumentationCheckHR_MaybeFailFast(v82, 0LL, 0, v81, 0x685u, 0LL);
                    CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v132);
                    if ( v115[0] )
                    {
                      std::default_delete<CShape>::operator()(v99, (__int64 (__fastcall ***)(_QWORD, __int64))v115[0]);
                    }
                    if ( v113 )
                    {
                      std::default_delete<CShape>::operator()(v99, (__int64 (__fastcall ***)(_QWORD, __int64))v113);
                    }
                  }
                  goto LABEL_190;
                }
LABEL_90:
                if ( v113 )
                {
                  (**(void (__fastcall ***)(CShape *, __int64))v113)(v113, 1LL);
                }
                HIDWORD(v129) = 0;
                v124 = &CRectanglesShape::`vftable';
                DynArrayImpl<0>::ShrinkToSize((__int64)&lpMem, 0x10u);
                if ( v131 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v131 + 16LL))(v131);
                  v131 = 0LL;
                }
                if ( lpMem != v127 )
                {
                  operator delete(lpMem);
                  lpMem = 0LL;
                }
                v65 = v125;
                if ( v125 )
                {
                  v125 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
                }
                goto LABEL_98;
              }
              MilInstrumentationCheckHR_MaybeFailFast(v76, 0LL, 0, v75, 0x671u, 0LL);
              CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v132);
              if ( v115[0] )
              {
                std::default_delete<CShape>::operator()(v97, (__int64 (__fastcall ***)(_QWORD, __int64))v115[0]);
              }
              if ( v113 )
              {
                std::default_delete<CShape>::operator()(v97, (__int64 (__fastcall ***)(_QWORD, __int64))v113);
              }
            }
LABEL_190:
            CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v124);
            goto LABEL_98;
          }
          v94 = CDrawingContext::PushRenderOptionsInternal(v29, 0LL, (const struct MilRenderOptions *)&v132, 1);
          v18 = v94;
          if ( v94 >= 0 )
          {
            LOBYTE(v8) = 1;
            goto LABEL_121;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v95, 0LL, 0, v94, 0x65Bu, 0LL);
          if ( v113 )
          {
            std::default_delete<CShape>::operator()(v96, (__int64 (__fastcall ***)(_QWORD, __int64))v113);
          }
LABEL_206:
          CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v124);
          return v18;
        }
        if ( v8 )
        {
          v101 = CDrawingContext::PushRenderOptionsInternal(v29, 0LL, (const struct MilRenderOptions *)&v132, 1);
          v18 = v101;
          if ( v101 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v102, 0LL, 0, v101, 0x63Bu, 0LL);
            if ( v113 )
            {
              std::default_delete<CShape>::operator()(v103, (__int64 (__fastcall ***)(_QWORD, __int64))v113);
            }
            goto LABEL_206;
          }
          v60 = v114;
          v112 = 1;
        }
        v61 = v115[0];
        v62 = CDrawingContext::FillShapeWithBitmap(
                (CDrawingContext *)v29,
                v115[0],
                (const struct CMILMatrix *)v117,
                v55,
                v60,
                a7);
        v18 = v62;
        if ( v62 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v63, 0LL, 0, v62, 0x643u, 0LL);
          v109 = v113;
          if ( !v113 )
          {
            goto LABEL_203;
          }
        }
        else
        {
          if ( *((_BYTE *)this + 896) && (v104 = CPtrArrayBase::operator[]((__int64 *)this + 98, 0LL)) != 0LL )
          {
            v64 = (struct IBitmapResource *)(v104 + 9);
          }
          else
          {
            v64 = 0LL;
          }
          if ( v61 != v64
            || (v105 = (const struct tagRECT *)PixelAlign(&rcSrc2.left, (float *)&v121.left),
                v106 = CWindowNode::RenderRevealBorder((__int64)this, v29, v105, v52),
                v18 = v106,
                v106 >= 0) )
          {
            LOBYTE(v8) = v112;
            goto LABEL_90;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v107, 0LL, 0, v106, 0x648u, 0LL);
          v109 = v113;
          if ( !v113 )
          {
LABEL_203:
            CRectanglesShape::~CRectanglesShape((CRectanglesShape *)&v124);
            LOBYTE(v8) = v112;
LABEL_98:
            if ( (_BYTE)v8 )
            {
              CDrawingContext::PopRenderOptionsInternal((CDrawingContext *)v29, 1);
            }
            return v18;
          }
        }
        std::default_delete<CShape>::operator()(v108, (__int64 (__fastcall ***)(_QWORD, __int64))v109);
        goto LABEL_203;
      }
      v92 = (const struct tagRECT *)PixelAlign(&rcSrc2.left, (float *)&v121.left);
      v23 = CWindowNode::RenderRevealBorder((__int64)this, v29, v92, v116);
      v18 = v23;
      if ( v23 >= 0 )
      {
        return v18;
      }
      v111 = 1553;
LABEL_208:
      MilInstrumentationCheckHR_MaybeFailFast(v24, 0LL, 0, v23, v111, 0LL);
    }
  }
  return v18;
}
