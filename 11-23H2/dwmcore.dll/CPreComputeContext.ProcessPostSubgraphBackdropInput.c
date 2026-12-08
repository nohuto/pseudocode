/*
 * XREFs of ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callers:
 *     ?PostSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     ??0CVisualTreePath@@QEAA@PEBVCVisualTree@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@AEBUMilRectF@@@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??3@YAXPEAX@Z
 *     ?AddWorldBoundsToDirtyRegion@CPreComputeContext@@AEAAJPEAVCVisual@@PEAVSubTreeContext@1@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?clear_region@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?DoesIntersectUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetEffectInternal@CVisual@@QEBAPEAVCEffect@@XZ
 *     ?GetTopByReference@?$CWatermarkStack@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$07$01$07@@QEBAPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?InvalidateDrawListCaches@CVisual@@QEBAXPEBVCVisualTree@@II@Z
 *     ?IsDirtyCollectionEnabled@SubTreeContext@CPreComputeContext@@QEBA_NXZ
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 *     ?MarkAllTargetsDirty@CCachedVisualImage@@QEAAXXZ
 *     ?RequireClippedBounds@CBackdropVisualImage@@SA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateBVIForVisual@CPreComputeContext@@AEBAJPEAVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPreComputeContext::ProcessPostSubgraphBackdropInput(
        CPreComputeContext *this,
        struct CVisual *a2,
        char a3)
{
  int v3; // eax
  char v7; // di
  unsigned int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int128 v12; // xmm0
  int v13; // eax
  CMILMatrix *v14; // rcx
  __int64 v15; // rdx
  float *v16; // rdx
  __m128 v17; // xmm0
  char v18; // r15
  float v20; // xmm1_4
  float v21; // xmm2_4
  float v22; // xmm4_4
  float v23; // xmm3_4
  const struct CVisualTree *v24; // r12
  struct CVisual *v25; // rbx
  float v26; // xmm8_4
  struct CVisual *v27; // rdi
  float v28; // xmm7_4
  float v29; // xmm2_4
  __int64 v30; // rcx
  float v31; // xmm1_4
  float v32; // xmm0_4
  __int64 **v33; // rax
  CCachedVisualImage **v34; // rbx
  CCachedVisualImage **v35; // rdi
  __int64 v36; // rcx
  int v37; // eax
  unsigned int v38; // edi
  bool v39; // al
  __m128 *v40; // rcx
  char v41; // r15
  int updated; // eax
  unsigned int v43; // ebx
  __int64 v44; // rbx
  __int64 v45; // rdi
  __int64 **TreeData; // rax
  __int64 v47; // r8
  _DWORD *i; // rcx
  struct CEffect *EffectInternal; // r13
  char *v50; // rbx
  char **v51; // rax
  const char **v52; // rdi
  __int64 *v53; // rbx
  void **v54; // rax
  char *v55; // rcx
  __int64 v56; // r8
  int v57[2]; // [rsp+38h] [rbp-D0h] BYREF
  void *lpMem; // [rsp+40h] [rbp-C8h] BYREF
  void *v59; // [rsp+48h] [rbp-C0h] BYREF
  char *v60; // [rsp+50h] [rbp-B8h] BYREF
  __m128 v61; // [rsp+58h] [rbp-B0h] BYREF
  __m128 v62; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v63[3]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v64[3]; // [rsp+90h] [rbp-78h] BYREF
  char v65; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v3 = *((_DWORD *)this + 440);
  BYTE2(v57[0]) = a3;
  LOWORD(v57[0]) = 0;
  v7 = 0;
  if ( !v3 )
  {
    return 0LL;
  }
  v63[0] = 0LL;
  v8 = v3 - 1;
  *((_DWORD *)this + 440) = v8;
  v9 = *(_QWORD *)this;
  v10 = v8;
  v11 = *((_QWORD *)this + 222);
  v62 = 0LL;
  v12 = *(_OWORD *)(v11 + 16 * v10);
  v13 = *(_DWORD *)(v9 + 360);
  *(_OWORD *)&v63[1] = v12;
  if ( v13 )
  {
    v14 = (CMILMatrix *)(*(_QWORD *)(v9 + 376) + 68LL * (unsigned int)(v13 - 1));
  }
  else
  {
    v14 = (CMILMatrix *)&CMILMatrix::Identity;
  }
  v15 = *(_QWORD *)(v9 + 432);
  if ( a2 == *(struct CVisual **)(v15 + 64) )
  {
    if ( *(_QWORD *)(v15 + 64) )
    {
      v16 = (float *)(v15 + 72);
    }
    else
    {
      v16 = (float *)&TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
    }
  }
  else
  {
    v16 = (float *)((char *)a2 + 148);
  }
  CMILMatrix::Transform3DBoundsHelper<1>(v14, v16, v62.m128_f32);
  if ( *(_DWORD *)(v9 + 392) )
  {
    v17 = (__m128)_mm_loadu_si128((const __m128i *)CWatermarkStack<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,8,2,8>::GetTopByReference(v9 + 392));
    v61 = v17;
    v61.m128_i32[0] = v17.m128_i32[0];
    v20 = v17.m128_f32[0];
    if ( v62.m128_f32[0] > v17.m128_f32[0] )
    {
      v61.m128_i32[0] = v62.m128_i32[0];
      v20 = v62.m128_f32[0];
      v17 = v61;
    }
    v21 = _mm_shuffle_ps(v17, v17, 85).m128_f32[0];
    if ( v62.m128_f32[1] > v21 )
    {
      v61.m128_i32[1] = v62.m128_i32[1];
      v21 = v62.m128_f32[1];
      v17 = v61;
    }
    v22 = _mm_shuffle_ps(v17, v17, 170).m128_f32[0];
    if ( v22 > v62.m128_f32[2] )
    {
      v61.m128_i32[2] = v62.m128_i32[2];
      v22 = v62.m128_f32[2];
      v17 = v61;
    }
    v23 = _mm_shuffle_ps(v17, v17, 255).m128_f32[0];
    if ( v23 > v62.m128_f32[3] )
    {
      v61.m128_i32[3] = v62.m128_i32[3];
      v23 = v62.m128_f32[3];
      v17 = v61;
    }
    if ( v22 <= v20 || v23 <= v21 )
    {
      v61.m128_u64[1] = 0LL;
      v17 = 0u;
    }
  }
  else
  {
    v17 = v62;
  }
  v61 = v17;
  v18 = 1;
  if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesIntersectUnsafe(
          (float *)&v63[1],
          v61.m128_f32)
    || (LOBYTE(v57[0]) = 1,
        v7 = 1,
        !CPreComputeContext::SubTreeContext::IsDirtyCollectionEnabled((CPreComputeContext::SubTreeContext *)v9)) )
  {
LABEL_9:
    if ( v61.m128_f32[2] <= v61.m128_f32[0] || v61.m128_f32[3] <= v61.m128_f32[1] )
    {
      TreeData = CVisual::FindTreeData(a2, *(const struct CVisualTree **)(v9 + 432));
      if ( TreeData )
      {
        v47 = TreeData[22] - TreeData[21];
        if ( v47 )
        {
          detail::vector_facade<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,1,1,detail::liberal_expansion_policy>>::clear_region(
            (_LIST_ENTRY *)(TreeData + 21),
            0LL,
            v47);
        }
      }
    }
    else
    {
      if ( !v7 && !a3 )
      {
        return 0LL;
      }
      v24 = *(const struct CVisualTree **)(v9 + 432);
      if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(*(_QWORD *)v24 + 184LL))(v24) )
      {
        v25 = a2;
        v26 = *(float *)&FLOAT_1_0;
        v27 = a2;
        if ( a2 )
        {
          while ( (*((_BYTE *)v25 + 103) & 1) != 0 && (*((_BYTE *)v25 + 102) & 2) == 0 )
          {
            v28 = *(float *)&FLOAT_1_0;
            if ( (**((_DWORD **)v25 + 29) & 0x400000) != 0 )
            {
              EffectInternal = CVisual::GetEffectInternal(v25);
              if ( (*(unsigned __int8 (__fastcall **)(struct CEffect *, __int64))(*(_QWORD *)EffectInternal + 56LL))(
                     EffectInternal,
                     58LL) )
              {
                v28 = *((float *)EffectInternal + 20);
              }
            }
            v29 = fminf(1.0, fmaxf(v28, 0.0));
            if ( v25 == *((struct CVisual **)v24 + 8) )
            {
              v32 = *(float *)&FLOAT_1_0;
            }
            else
            {
              v30 = *((_QWORD *)v25 + 28);
              if ( (*(_DWORD *)(v30 + 4) & 0x8000000) != 0 )
              {
                for ( i = (_DWORD *)(v30 + 12);
                      (*i & 0x7F000000) != 0x5000000;
                      i = (_DWORD *)((char *)i + (*i & 0xFFFFFF) + 4) )
                {
                  ;
                }
                LODWORD(lpMem) = i[1];
                v31 = *(float *)&lpMem;
              }
              else
              {
                v31 = *(float *)&FLOAT_1_0;
              }
              v32 = fminf(1.0, fmaxf(v31, 0.0));
            }
            v26 = v26 * (float)(v32 * v29);
            if ( COERCE_FLOAT(LODWORD(v26) & _xmm) < 0.0000011920929 )
            {
              break;
            }
            if ( v25 == *((struct CVisual **)v24 + 8) )
            {
              v39 = CBackdropVisualImage::RequireClippedBounds(v62.m128_f32);
              v40 = &v62;
              if ( v39 )
              {
                v40 = &v61;
              }
              v62 = *v40;
              if ( dword_1803E3760 )
              {
                v50 = *DwmDbg::DbgString::DbgString((char **)&v59, (const struct MilRectF *)&v63[1]);
                v51 = DwmDbg::DbgString::DbgString((char **)&lpMem, (const struct MilRectF *)&v62);
                v41 = v57[0];
                v52 = (const char **)DwmDbg::DbgString::DbgString(
                                       &v60,
                                       "fNodeHasDirtyBackdrop=%d, boundsDirty=%d, bviBounds=[%s], dirtyRegionBehindBackdrop=[%s]",
                                       LOBYTE(v57[0]),
                                       BYTE2(v57[0]),
                                       *v51,
                                       v50);
                v53 = (__int64 *)CVisualTreePath::CVisualTreePath((CVisualTreePath *)v64, v24);
                v54 = (void **)DwmDbg::DbgString::DbgString((char **)&v61, "PreCompute-BackdropInputBVIUpdate");
                DwmDbg::Backdrops::LogTreeWalkEtwEvent(v54, (__int64)a2, (__int64 *)v24, v53, v52);
                v55 = (char *)v64[0];
                v56 = (v64[1] - v64[0]) >> 4;
                if ( v56 )
                {
                  detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
                    v64,
                    0LL,
                    v56);
                  v55 = (char *)v64[0];
                }
                v64[0] = 0LL;
                if ( v55 == &v65 )
                {
                  v55 = 0LL;
                }
                operator delete(v55);
                if ( lpMem )
                {
                  operator delete(lpMem);
                }
                if ( v59 )
                {
                  operator delete(v59);
                }
              }
              else
              {
                v41 = v57[0];
              }
              updated = CPreComputeContext::UpdateBVIForVisual((__int64)this, a2, v62.m128_f32, v41, (char *)v57 + 1);
              v43 = updated;
              if ( updated >= 0 )
              {
                v18 = BYTE1(v57[0]);
                goto LABEL_54;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1782LL,
                (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
                (const char *)(unsigned int)updated);
              return v43;
            }
            if ( !v27
              || (v27 = (struct CVisual *)*((_QWORD *)v27 + 11)) == 0LL
              || v25 != v27 && (v27 = (struct CVisual *)*((_QWORD *)v27 + 11), v25 != v27) )
            {
              v25 = (struct CVisual *)*((_QWORD *)v25 + 11);
              if ( v25 )
              {
                continue;
              }
            }
            break;
          }
        }
      }
      v33 = CVisual::FindTreeData(a2, v24);
      if ( v33 )
      {
        v34 = (CCachedVisualImage **)v33[21];
        v35 = (CCachedVisualImage **)v33[22];
        while ( v34 != v35 )
        {
          CCachedVisualImage::MarkAllTargetsDirty(*v34++);
        }
      }
LABEL_54:
      if ( !v18 )
      {
        return 0LL;
      }
    }
    v44 = *(_QWORD *)this;
    v45 = *((_QWORD *)this + 1);
    while ( v44 != v45 )
    {
      CVisual::InvalidateDrawListCaches(a2, *(const struct CVisualTree **)(v44 + 432));
      v44 += 456LL;
    }
    return 0LL;
  }
  v37 = CPreComputeContext::AddWorldBoundsToDirtyRegion(v36, (__int64)a2, v9, v61.m128_f32);
  v38 = v37;
  if ( v37 >= 0 )
  {
    v7 = 1;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1742LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
    (const char *)(unsigned int)v37);
  return v38;
}
