/*
 * XREFs of ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??ACPtrArrayBase@@IEBA_K_K@Z
 *     ?Add@CArrayBasedCoverageSet@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@HPEBVCMILMatrix@@@Z
 *     ?ApplyTextureToLocalTransform@CWindowNode@@AEAAJPEAVIBitmapResource@@PEAVCMILMatrix@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?CeilingSat@CFloatFPU@@SAHM@Z
 *     ?CheckAndRecordOverlayCandidate@COcclusionContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?CheckOcclusionRelevance@COcclusionContext@@AEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?clear_region@?$vector_facade@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?CollectOcclusionHelper@CWindowNode@@AEAAJPEAVCResource@@V?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@PEAVCOcclusionContext@@PEBVCShape@@_N@Z
 *     ?DrawClippedImage@COcclusionContext@@QEAAJPEAVCResource@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 *     ?FloorSat@CFloatFPU@@SAHM@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetCurrentRenderingRealization@CCompositionSurfaceBitmap@@UEAAJPEAPEAVIBitmapRealization@@@Z
 *     ?GetDxClipShape@CWindowNode@@AEBA?AVCShapePtr@@XZ
 *     ?GetEffectiveBounds@CWindowNode@@AEBAJPEBVCShape@@PEAV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@PEA_N@Z
 *     ?GetTopByReference@?$CWatermarkStack@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$07$01$07@@QEBAPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IntersectUnsafe@?$TMilRect@HUtagRECT@@UMilPointAndSizeL@@U_CMilRectL_@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?IntersectWithAlphaMargins@CWindowNode@@AEBAXPEAV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UMilPointAndSizeL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YAHMW4Enum@PixelAlignMode@@@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?reserve_region@?$vector_facade@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_K0@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?Subtract@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0dffffq_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CWindowNode::CollectOcclusion(
        CWindowNode *this,
        struct COcclusionContext *a2,
        struct COcclusionInfo *a3)
{
  __int64 v4; // rdx
  CWindowNode *v6; // rdi
  signed __int32 EffectiveBounds; // ebx
  _QWORD *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r15
  int (__fastcall **lpVtbl)(_QWORD, _QWORD, _QWORD); // rax
  struct IUnknown *v17; // r15
  __int64 v18; // rcx
  __int64 *v19; // r13
  LONG v20; // eax
  __int64 v21; // rax
  __int64 v22; // rcx
  signed __int32 v23; // r12d
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  char v28; // r13
  signed __int32 v29; // r12d
  __int64 v30; // rbx
  int v31; // ecx
  float left; // xmm8_4
  float top; // xmm6_4
  float right; // xmm9_4
  float bottom; // xmm7_4
  int v36; // eax
  CMILMatrix *v37; // rcx
  LONG v38; // xmm8_4
  LONG v39; // xmm6_4
  struct tagRECT v40; // xmm0
  LONG v41; // xmm7_4
  float v42; // xmm10_4
  LONG v43; // xmm9_4
  float v44; // xmm11_4
  float v45; // xmm12_4
  struct tagRECT *v46; // rax
  struct tagRECT *TopByReference; // rax
  bool v49; // cc
  float v50; // xmm1_4
  __int128 v51; // xmm0
  LONG v52; // xmm1_4
  float v53; // xmm5_4
  LONG v54; // xmm2_4
  float v55; // xmm6_4
  LONG v56; // xmm3_4
  float v57; // xmm4_4
  tagRECT v58; // xmm0
  signed __int32 v59; // eax
  unsigned __int64 *v60; // rax
  unsigned __int64 *v61; // r13
  char *v62; // r8
  __int64 v63; // rcx
  signed __int32 v64; // eax
  unsigned int v65; // r13d
  int v66; // r12d
  __int64 v67; // rbx
  const struct CMILMatrix *v68; // r9
  signed __int32 v69; // eax
  __int64 v70; // rcx
  int CurrentRenderingRealization; // eax
  __int64 v72; // r8
  int *v73; // r9
  CShape **DxClipShape; // rax
  __int64 v75; // r8
  int *v76; // r9
  __int64 *v77; // rax
  __int64 v78; // r8
  int *v79; // r9
  int v80; // ebx
  CShape **v81; // rax
  const struct CMILMatrix *v82; // rcx
  unsigned int v83; // r13d
  int v84; // r12d
  __int64 v85; // rbx
  const struct CMILMatrix *v86; // r9
  __int64 v87; // rcx
  __m128 v88; // xmm2
  __m128 v89; // xmm2
  __m128 v90; // xmm2
  __m128 v91; // xmm2
  __m128 v92; // rt1
  DWORD v93; // r9d
  __int64 v94; // rcx
  char *v95; // rcx
  unsigned int v96; // [rsp+20h] [rbp-E0h]
  __int64 v97; // [rsp+40h] [rbp-C0h] BYREF
  char v98; // [rsp+48h] [rbp-B8h] BYREF
  struct IBitmapRealization *v99; // [rsp+50h] [rbp-B0h] BYREF
  struct tagRECT v100; // [rsp+60h] [rbp-A0h] BYREF
  struct tagRECT v101; // [rsp+70h] [rbp-90h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-80h] BYREF
  RECT rcSrc2; // [rsp+90h] [rbp-70h] BYREF
  void *v104[10]; // [rsp+A0h] [rbp-60h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  v4 = *((_QWORD *)this + 32);
  v100 = 0LL;
  v99 = 0LL;
  v6 = this;
  if ( v4 )
  {
    v62 = (char *)this + 140;
    v63 = v4 + 64 + *(int *)(*(_QWORD *)(v4 + 64) + 8LL);
    v64 = (*(__int64 (__fastcall **)(__int64, struct COcclusionContext *, char *))(*(_QWORD *)v63 + 8LL))(v63, a2, v62);
    EffectiveBounds = v64;
    if ( v64 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, v64, 0xF38u, 0LL);
      v96 = 958;
LABEL_151:
      v93 = EffectiveBounds;
      goto LABEL_152;
    }
  }
  EffectiveBounds = 0;
  v8 = (_QWORD *)((char *)a2 + 840);
  v9 = (__int64)(*((_QWORD *)a2 + 106) - *((_QWORD *)a2 + 105)) >> 4;
  if ( (_DWORD)v9 )
  {
    this = (struct COcclusionContext *)((char *)a2 + 1208);
    while ( 1 )
    {
      v65 = *((_DWORD *)a2 + 357);
      v66 = v9 - 1;
      v67 = (unsigned int)(v9 - 1);
      *((_DWORD *)a2 + 357) = v65 + 2;
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        McTemplateU0dffffq_EventWriteTransfer(
          2LL * (unsigned int)v67,
          v4,
          v65,
          *(float *)(*v8 + 16LL * (unsigned int)v67),
          *(_DWORD *)(*v8 + 16LL * (unsigned int)v67 + 4),
          *(_DWORD *)(*v8 + 16LL * (unsigned int)v67 + 8),
          *(_DWORD *)(*v8 + 16LL * (unsigned int)v67 + 12));
        this = (struct COcclusionContext *)((char *)a2 + 1208);
      }
      v68 = this;
      if ( !*((_BYTE *)a2 + 1204) )
      {
        v68 = 0LL;
      }
      v69 = CArrayBasedCoverageSet::Add((unsigned __int64)a2 + 448, (__int128 *)(*v8 + 16 * v67), v65, v68);
      EffectiveBounds = v69;
      if ( v69 < 0 )
      {
        break;
      }
      this = (struct COcclusionContext *)((char *)a2 + 1208);
      LODWORD(v9) = v66;
      if ( !v66 )
      {
        goto LABEL_3;
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(v70, 0LL, 0, v69, 0x2E8u, 0LL);
  }
LABEL_3:
  v10 = (__int64)(*((_QWORD *)a2 + 106) - *((_QWORD *)a2 + 105)) >> 4;
  if ( v10 )
  {
    detail::vector_facade<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,10,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)a2 + 105,
      0LL,
      v10);
  }
  if ( EffectiveBounds < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, EffectiveBounds, 0x3BFu, 0LL);
    return (unsigned int)EffectiveBounds;
  }
  v11 = *((_DWORD *)a2 + 357);
  *((_DWORD *)a3 + 11) = v11;
  *((_DWORD *)a3 + 12) = v11;
  if ( *((_BYTE *)v6 + 896) )
  {
    v60 = CPtrArrayBase::operator[]((__int64 *)v6 + 98, 0LL);
    v61 = v60;
    if ( v60 )
    {
      CurrentRenderingRealization = CCompositionSurfaceBitmap::GetCurrentRenderingRealization(
                                      (CCompositionSurfaceBitmap *)(v60 + 9),
                                      &v99);
      if ( CurrentRenderingRealization >= 0 )
      {
        DxClipShape = (CShape **)CWindowNode::GetDxClipShape((__int64)v6, (struct CShapePtr *)&v101, v72, v73);
        EffectiveBounds = CWindowNode::GetEffectiveBounds(v6, *DxClipShape, &v100.left, (bool *)&v98);
        CShapePtr::Release((CShapePtr *)&v101);
        if ( EffectiveBounds < 0 )
        {
          v96 = 977;
          goto LABEL_151;
        }
        v77 = (__int64 *)CWindowNode::GetDxClipShape((__int64)v6, (struct CShapePtr *)&rcSrc2, v75, v76);
        v101 = v100;
        EffectiveBounds = CWindowNode::CollectOcclusionHelper(
                            (__int64)v6,
                            (struct IUnknown *)v61,
                            &v101.left,
                            a2,
                            *v77,
                            v98);
        CShapePtr::Release((CShapePtr *)&rcSrc2);
        if ( EffectiveBounds < 0 )
        {
          v96 = 983;
          goto LABEL_151;
        }
        if ( *((_BYTE *)a2 + 1205) )
        {
          CMILMatrix::SetToIdentity((CMILMatrix *)v104);
          EffectiveBounds = CWindowNode::ApplyTextureToLocalTransform(
                              (__int64)v6,
                              (__int64 *)v61 + 9,
                              (CMILMatrix *)v104,
                              0LL);
          if ( EffectiveBounds < 0 )
          {
            v96 = 990;
            goto LABEL_151;
          }
          v80 = *((_DWORD *)v6 + 213);
          v81 = (CShape **)CWindowNode::GetDxClipShape((__int64)v6, (struct CShapePtr *)&v101, v78, v79);
          EffectiveBounds = COcclusionContext::CheckAndRecordOverlayCandidate(
                              (__int64)a2,
                              v6,
                              (const struct CCompositionSurfaceInfo *)v61[13],
                              (CMILMatrix *)v104,
                              *v81,
                              v80);
          CShapePtr::Release((CShapePtr *)&v101);
          if ( EffectiveBounds < 0 )
          {
            v96 = 996;
            goto LABEL_151;
          }
        }
      }
    }
  }
  v12 = 0LL;
  EffectiveBounds = 0;
  v13 = (__int64)(*((_QWORD *)a2 + 106) - *((_QWORD *)a2 + 105)) >> 4;
  if ( (_DWORD)v13 )
  {
    v82 = (struct COcclusionContext *)((char *)a2 + 1208);
    while ( 1 )
    {
      v83 = *((_DWORD *)a2 + 357);
      v84 = v13 - 1;
      v85 = (unsigned int)(v13 - 1);
      *((_DWORD *)a2 + 357) = v83 + 2;
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
      {
        McTemplateU0dffffq_EventWriteTransfer(
          2LL * (unsigned int)v85,
          v4,
          v83,
          *(float *)(*v8 + 16LL * (unsigned int)v85),
          *(_DWORD *)(*v8 + 16LL * (unsigned int)v85 + 4),
          *(_DWORD *)(*v8 + 16LL * (unsigned int)v85 + 8),
          *(_DWORD *)(*v8 + 16LL * (unsigned int)v85 + 12));
        v82 = (struct COcclusionContext *)((char *)a2 + 1208);
      }
      v86 = v82;
      if ( !*((_BYTE *)a2 + 1204) )
      {
        v86 = 0LL;
      }
      EffectiveBounds = CArrayBasedCoverageSet::Add((unsigned __int64)a2 + 448, (__int128 *)(*v8 + 16 * v85), v83, v86);
      if ( EffectiveBounds < 0 )
      {
        break;
      }
      v82 = (struct COcclusionContext *)((char *)a2 + 1208);
      LODWORD(v13) = v84;
      if ( !v84 )
      {
        goto LABEL_134;
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(v87, 0LL, 0, EffectiveBounds, 0x2E8u, 0LL);
LABEL_134:
    v12 = 0LL;
  }
  v14 = (__int64)(*((_QWORD *)a2 + 106) - *((_QWORD *)a2 + 105)) >> 4;
  if ( v14 )
  {
    detail::vector_facade<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,10,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)a2 + 105,
      0LL,
      v14);
    v12 = 0LL;
  }
  if ( EffectiveBounds < 0 )
  {
    v96 = 1003;
    goto LABEL_151;
  }
  *((_DWORD *)a3 + 10) = *((_DWORD *)a2 + 357);
  if ( !*((_BYTE *)v6 + 895) )
  {
    goto LABEL_66;
  }
  v15 = *((_QWORD *)v6 + 97);
  if ( (v15 & 2) != 0 )
  {
    v17 = (struct IUnknown *)(v15 & 0xFFFFFFFFFFFFFFFCuLL);
    lpVtbl = (int (__fastcall **)(_QWORD, _QWORD, _QWORD))v17->lpVtbl;
  }
  else
  {
    lpVtbl = (int (__fastcall **)(_QWORD, _QWORD, _QWORD))(*((_QWORD *)v6 + 97) & 1LL);
    v17 = (struct IUnknown *)(v15 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  if ( lpVtbl )
  {
    if ( lpVtbl != (int (__fastcall **)(_QWORD, _QWORD, _QWORD))1 )
    {
      v17 = (struct IUnknown *)v17[2].lpVtbl;
    }
  }
  else
  {
    v17 = 0LL;
  }
  if ( !v17 || *((_BYTE *)v6 + 890) || (*((_BYTE *)v6 + 852) & 2) != 0 )
  {
    goto LABEL_66;
  }
  EffectiveBounds = CWindowNode::EnsureEffectiveSpriteClip(v6);
  if ( EffectiveBounds < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, EffectiveBounds, 0x3F5u, 0LL);
    goto LABEL_66;
  }
  v19 = (__int64 *)*((_QWORD *)v6 + 110);
  v100.right = *((_DWORD *)v6 + 192) - *((_DWORD *)v6 + 190);
  v20 = *((_DWORD *)v6 + 193) - *((_DWORD *)v6 + 191);
  *(_QWORD *)&v100.left = 0LL;
  v100.bottom = v20;
  if ( !v19 )
  {
    goto LABEL_41;
  }
  v21 = *v19;
  rcDst = 0LL;
  v23 = (*(__int64 (__fastcall **)(__int64 *, tagRECT *, _QWORD))(v21 + 48))(v19, &rcDst, 0LL);
  EffectiveBounds = v23;
  if ( v23 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, v23, 0x358u, 0LL);
    v93 = v23;
    v96 = 1016;
    goto LABEL_152;
  }
  LODWORD(v97) = rcDst.left;
  if ( (rcDst.left & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v88 = 0LL;
    v88.m128_f32[0] = (float)(int)*(float *)&rcDst.left - *(float *)&rcDst.left;
    v24 = (int)*(float *)&rcDst.left - _mm_cmple_ss(v88, (__m128)LODWORD(FLOAT_N0_5)).m128_u32[0];
  }
  else
  {
    *(float *)&v97 = *(float *)&rcDst.left + 6291456.25;
    v24 = (int)((_DWORD)v97 << 10) >> 11;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&rcDst.left - (float)v24) & _xmm) > 0.00390625 )
  {
    v24 = CFloatFPU::FloorSat(*(float *)&rcDst.left);
  }
  v101.left = v24;
  LODWORD(v97) = rcDst.top;
  if ( (rcDst.top & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v89 = 0LL;
    v89.m128_f32[0] = (float)(int)*(float *)&rcDst.top - *(float *)&rcDst.top;
    v25 = (int)*(float *)&rcDst.top - _mm_cmple_ss(v89, (__m128)LODWORD(FLOAT_N0_5)).m128_u32[0];
  }
  else
  {
    *(float *)&v97 = *(float *)&rcDst.top + 6291456.25;
    v25 = (int)((_DWORD)v97 << 10) >> 11;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&rcDst.top - (float)v25) & _xmm) > 0.00390625 )
  {
    v25 = CFloatFPU::FloorSat(*(float *)&rcDst.top);
  }
  v101.top = v25;
  LODWORD(v97) = rcDst.right;
  if ( (rcDst.right & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v90 = 0LL;
    v90.m128_f32[0] = (float)(int)*(float *)&rcDst.right - *(float *)&rcDst.right;
    v26 = (int)*(float *)&rcDst.right - _mm_cmple_ss(v90, (__m128)LODWORD(FLOAT_N0_5)).m128_u32[0];
  }
  else
  {
    *(float *)&v97 = *(float *)&rcDst.right + 6291456.25;
    v26 = (int)((_DWORD)v97 << 10) >> 11;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&rcDst.right - (float)v26) & _xmm) > 0.00390625 )
  {
    v26 = CFloatFPU::CeilingSat(*(float *)&rcDst.right);
  }
  v101.right = v26;
  LODWORD(v97) = rcDst.bottom;
  if ( (rcDst.bottom & 0x7FFFFFFFu) > 0x497FFFF0 )
  {
    v91 = 0LL;
    v91.m128_f32[0] = (float)(int)*(float *)&rcDst.bottom - *(float *)&rcDst.bottom;
    v92.m128_f32[0] = FLOAT_N0_5;
    LODWORD(v97) = _mm_cmple_ss(v91, v92).m128_u32[0];
    v27 = (int)*(float *)&rcDst.bottom - v97;
  }
  else
  {
    *(float *)&v97 = *(float *)&rcDst.bottom + 6291456.25;
    v27 = (int)((_DWORD)v97 << 10) >> 11;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&rcDst.bottom - (float)v27) & _xmm) > 0.00390625 )
  {
    v27 = CFloatFPU::CeilingSat(*(float *)&rcDst.bottom);
  }
  v101.bottom = v27;
  TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IntersectUnsafe(&v100.left, &v101.left);
  if ( (*(unsigned __int8 (__fastcall **)(__int64 *, __int64 *))(*v19 + 64))(v19, &v97) && (_DWORD)v97 == 1 )
  {
LABEL_41:
    v28 = 1;
  }
  else
  {
    v28 = 0;
  }
  v29 = 0;
  v30 = *((_QWORD *)v6 + 110);
  if ( *((_DWORD *)v6 + 209) || *((_DWORD *)v6 + 211) || *((_DWORD *)v6 + 210) || *((_DWORD *)v6 + 212) )
  {
    CWindowNode::IntersectWithAlphaMargins((__int64)v6, &v100.left);
  }
  v31 = *((_DWORD *)v6 + 214);
  if ( v31 || *((_DWORD *)v6 + 216) || *((_DWORD *)v6 + 215) || *((_DWORD *)v6 + 217) )
  {
    v58 = *(tagRECT *)((char *)v6 + 728);
    *(_QWORD *)&rcSrc2.left = 0LL;
    rcDst = v58;
    rcDst.left = v31 + _mm_cvtsi128_si32((__m128i)v58);
    rcDst.right = v58.right - *((_DWORD *)v6 + 215);
    rcDst.top = *((_DWORD *)v6 + 216) + v58.top;
    rcDst.bottom = v58.bottom - *((_DWORD *)v6 + 217);
    rcSrc2.right = *((_DWORD *)v6 + 192) - *((_DWORD *)v6 + 190);
    rcSrc2.bottom = *((_DWORD *)v6 + 193) - *((_DWORD *)v6 + 191);
    IntersectRect(&rcDst, &rcDst, &rcSrc2);
    if ( !EqualRect(&rcDst, &rcSrc2) )
    {
      TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IntersectUnsafe(&v100.left, &rcDst.left);
    }
  }
  left = (float)v100.left;
  top = (float)v100.top;
  *(float *)&v101.left = (float)v100.left;
  *(float *)&v101.top = (float)v100.top;
  right = (float)v100.right;
  bottom = (float)v100.bottom;
  *(float *)&v101.right = (float)v100.right;
  *(float *)&v101.bottom = (float)v100.bottom;
  if ( v28 )
  {
    if ( !*((_DWORD *)a2 + 358) )
    {
      if ( (*((_BYTE *)v6 + 852) & 1) != 0 )
      {
LABEL_53:
        if ( right > left && bottom > top )
        {
          v36 = *((_DWORD *)a2 + 8);
          v100 = 0LL;
          if ( v36 )
          {
            v37 = (CMILMatrix *)(*((_QWORD *)a2 + 6) + 68LL * (unsigned int)(v36 - 1));
          }
          else
          {
            v37 = (CMILMatrix *)&CMILMatrix::Identity;
          }
          CMILMatrix::Transform2DBoundsHelper<0>(v37, (struct MilRectF *)&v101, (float *)&v100.left);
          if ( *((_DWORD *)a2 + 36) )
          {
            TopByReference = (struct tagRECT *)CWatermarkStack<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,8,2,8>::GetTopByReference((__int64)a2 + 144);
            v38 = v100.left;
            v40 = *TopByReference;
            v49 = *(float *)&v100.left <= COERCE_FLOAT(*TopByReference);
            v101 = *TopByReference;
            if ( !v49 )
            {
              v40.left = v100.left;
            }
            v42 = *(float *)&v101.top;
            v39 = v100.top;
            v50 = *(float *)&v101.top;
            if ( *(float *)&v100.top > *(float *)&v101.top )
            {
              v42 = *(float *)&v100.top;
              v50 = *(float *)&v100.top;
            }
            v44 = *(float *)&v101.right;
            v41 = v100.right;
            if ( *(float *)&v101.right > *(float *)&v100.right )
            {
              v44 = *(float *)&v100.right;
            }
            v45 = *(float *)&v101.bottom;
            v43 = v100.bottom;
            if ( *(float *)&v101.bottom > *(float *)&v100.bottom )
            {
              v45 = *(float *)&v100.bottom;
            }
            if ( v44 <= *(float *)&v40.left || v45 <= v50 )
            {
              v42 = 0.0;
              v40.left = 0;
              v44 = 0.0;
              v45 = 0.0;
            }
          }
          else
          {
            v38 = v100.left;
            v39 = v100.top;
            v40.left = v100.left;
            v41 = v100.right;
            v42 = *(float *)&v100.top;
            v43 = v100.bottom;
            v44 = *(float *)&v100.right;
            v45 = *(float *)&v100.bottom;
          }
          if ( **((_DWORD **)a2 + 168) )
          {
            v100.left = PixelAlign(*(float *)&v40.left, 1);
            v100.top = PixelAlign(v42, 1);
            v100.right = PixelAlign(v44, 0);
            v100.bottom = PixelAlign(v45, 0);
            if ( !TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IsEmpty(&v100) )
            {
              FastRegion::CRegion::CRegion((FastRegion::CRegion *)v104, &v100);
              v59 = FastRegion::CRegion::Subtract(
                      (const struct FastRegion::Internal::CRgnData **)a2 + 168,
                      (const struct FastRegion::Internal::CRgnData **)v104);
              if ( v59 < 0 )
              {
                ModuleFailFastForHRESULT(v59, retaddr);
              }
              FastRegion::CRegion::FreeMemory(v104);
            }
          }
          if ( *((_DWORD *)a2 + 44) )
          {
            v51 = *(_OWORD *)CWatermarkStack<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,8,2,8>::GetTopByReference((__int64)a2 + 176);
            v101 = (struct tagRECT)v51;
            if ( *(float *)&v38 > *(float *)&v51 )
            {
              LODWORD(v51) = v38;
            }
            v52 = v101.top;
            v53 = *(float *)&v101.top;
            if ( *(float *)&v39 > *(float *)&v101.top )
            {
              v52 = v39;
              v53 = *(float *)&v39;
            }
            v54 = v101.right;
            v55 = *(float *)&v101.right;
            if ( *(float *)&v101.right > *(float *)&v41 )
            {
              v54 = v41;
              v55 = *(float *)&v41;
            }
            v56 = v101.bottom;
            v57 = *(float *)&v101.bottom;
            if ( *(float *)&v101.bottom > *(float *)&v43 )
            {
              v56 = v43;
              v57 = *(float *)&v43;
            }
            if ( v55 <= *(float *)&v51 || v57 <= v53 )
            {
              v56 = 0;
              v54 = 0;
              v52 = 0;
              LODWORD(v51) = 0;
            }
            v100.left = v51;
            v100.top = v52;
            v100.right = v54;
            v100.bottom = v56;
          }
          else
          {
            v100.left = v38;
            v100.top = v39;
            v100.right = v41;
            v100.bottom = v43;
          }
          if ( COcclusionContext::CheckOcclusionRelevance((__int64)a2, (float *)&v100.left) )
          {
            v46 = (struct tagRECT *)detail::vector_facade<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,10,1,detail::liberal_expansion_policy>>::reserve_region(
                                      (struct COcclusionContext *)((char *)a2 + 840),
                                      (__int64)(*((_QWORD *)a2 + 106) - *((_QWORD *)a2 + 105)) >> 4,
                                      1uLL);
            *v46 = v100;
          }
        }
        goto LABEL_64;
      }
      v97 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v17->lpVtbl->QueryInterface)(
             v17,
             &GUID_b35f2031_4b76_4d4e_b98c_6771dfcc753c,
             &v97) >= 0
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v97 + 8LL))(v97) )
      {
        wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v97);
        goto LABEL_53;
      }
      wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)&v97);
    }
LABEL_64:
    v29 = 0;
LABEL_65:
    EffectiveBounds = v29;
    goto LABEL_66;
  }
  if ( !v30 )
  {
    goto LABEL_65;
  }
  v29 = COcclusionContext::DrawClippedImage(a2, v17, (float *)&v101.left, v30, *((_DWORD *)v6 + 213));
  EffectiveBounds = v29;
  if ( v29 >= 0 )
  {
    goto LABEL_65;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v94, 0LL, 0, v29, 0x427u, 0LL);
  v93 = v29;
  v96 = 1021;
LABEL_152:
  MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v93, v96, 0LL);
LABEL_66:
  if ( v99 )
  {
    v95 = (char *)v99 + *(int *)(*((_QWORD *)v99 + 1) + 4LL) + 8;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v95 + 16LL))(v95);
  }
  return (unsigned int)EffectiveBounds;
}
