/*
 * XREFs of ?EnsureVisualTransform@CVisualTree@@QEBAJPEAVCVisual@@@Z
 * Callers:
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBQEAVCVisual@@@?$vector@PEAVCVisual@@V?$allocator@PEAVCVisual@@@std@@@std@@QEAAPEAPEAVCVisual@@QEAPEAV2@AEBQEAV2@@Z
 *     ??1?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ApplicationFaultDwmcoreGetWorldTransform@@@details@wil@@QEAA_NXZ
 *     ?EnsureTreeData@CVisual@@QEAAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?EnsureWorldTransform@CVisual@@AEBA_NPEBVCVisualTree@@PEAVCTreeData@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?GetTransformParent@CVisual@@QEBAPEBV1@PEBVCVisualTree@@PEA_N@Z
 *     ?IsInTree@CVisualTree@@QEBA_NPEBVCVisual@@@Z
 *     ?IsRootVisual@CVisualTree@@QEBA_NPEBVCVisual@@@Z
 *     ?IsWorldTransformCurrent@CTreeData@@IEBA_N_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?push_back@?$vector_facade@PEAVCVisual@@V?$buffer_impl@PEAVCVisual@@$0EA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBQEAVCVisual@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CVisualTree::EnsureVisualTransform(CVisual **this, struct CVisual *a2, __int64 a3, int *a4)
{
  struct CVisual *v4; // r15
  unsigned __int64 CurrentFrameId; // rdi
  unsigned int v7; // esi
  __int64 v8; // rdx
  const struct CVisual *v9; // rdx
  CVisual *v10; // rbx
  CTreeData *v11; // rax
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  CVisual *v16; // rbx
  __int64 **TreeData; // rax
  __int64 v18; // rcx
  _BYTE *v19; // rdi
  unsigned __int64 v20; // rax
  const struct CVisual *v21; // r15
  unsigned __int64 v22; // r12
  _BYTE *v23; // rbx
  CTreeData *v24; // rax
  void *v25; // r15
  __int64 v26; // rbx
  __int64 v27; // r12
  CVisual **v28; // r13
  CVisual *v29; // rbx
  struct CTreeData *v30; // rax
  const struct CVisual *TransformParent; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v33; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE *v34; // [rsp+48h] [rbp-B8h]
  _BYTE *v35; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v36; // [rsp+58h] [rbp-A8h]
  __int64 *v37; // [rsp+60h] [rbp-A0h]
  _BYTE v38[512]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v39; // [rsp+268h] [rbp+168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v4 = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ApplicationFaultDwmcoreGetWorldTransform>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_Servicing_ApplicationFaultDwmcoreGetWorldTransform>::GetImpl'::`2'::impl,
         (__int64)a2,
         a3,
         a4) )
  {
    v35 = v38;
    v36 = v38;
    v37 = &v39;
    CurrentFrameId = GetCurrentFrameId();
    if ( CVisualTree::IsInTree((CVisualTree *)this, v4) )
    {
      v9 = v4;
      while ( !CVisualTree::IsRootVisual(this, v9) )
      {
        TransformParent = CVisual::GetTransformParent(v4, this, 0LL);
        v10 = TransformParent;
        if ( !TransformParent )
        {
          v10 = (CVisual *)*((_QWORD *)v4 + 11);
          TransformParent = v10;
        }
        v11 = CVisual::EnsureTreeData(v10, (const struct CVisualTree *)this);
        if ( CTreeData::IsWorldTransformCurrent(v11, CurrentFrameId) )
        {
          break;
        }
        detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>::push_back(
          (__int64)&v35,
          &TransformParent,
          v12);
        v9 = v10;
        v4 = v10;
      }
      v13 = (__int64)v35;
      v14 = (v36 - v35) >> 3;
      v15 = (int)v14;
      if ( (int)v14 > 0 )
      {
        while ( 1 )
        {
          v16 = *(CVisual **)(v13 + 8 * v15 - 8);
          TreeData = CVisual::FindTreeData(v16, (const struct CVisualTree *)this);
          CVisual::EnsureWorldTransform(v16, (const struct CVisualTree *)this, (struct CTreeData *)TreeData);
          if ( --v15 <= 0 )
          {
            break;
          }
          v13 = (__int64)v35;
        }
      }
      v7 = 0;
    }
    else
    {
      v7 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        92LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualtree.cpp",
        (const char *)0x80070057LL);
    }
    detail::vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>::~vector_facade<CVisual *,detail::buffer_impl<CVisual *,64,1,detail::liberal_expansion_policy>>(
      (__int64 *)&v35,
      v8);
  }
  else
  {
    v7 = 0;
    if ( CVisualTree::IsInTree((CVisualTree *)this, v4) )
    {
      v19 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v20 = GetCurrentFrameId();
      v21 = (const struct CVisual *)*((_QWORD *)v4 + 11);
      v22 = v20;
      v23 = 0LL;
      for ( TransformParent = v21; TransformParent; v21 = TransformParent )
      {
        v24 = CVisual::EnsureTreeData(v21, (const struct CVisualTree *)this);
        if ( CTreeData::IsWorldTransformCurrent(v24, v22) )
        {
          break;
        }
        if ( v23 == v19 )
        {
          std::vector<CVisual *>::_Emplace_reallocate<CVisual * const &>(&v33, v23, &TransformParent);
          v19 = v34;
          v23 = (_BYTE *)*((_QWORD *)&v33 + 1);
          v21 = TransformParent;
        }
        else
        {
          *(_QWORD *)v23 = v21;
          v23 += 8;
          *((_QWORD *)&v33 + 1) = v23;
        }
        if ( CVisualTree::IsRootVisual(this, v21) )
        {
          break;
        }
        TransformParent = (const struct CVisual *)*((_QWORD *)v21 + 11);
      }
      v25 = (void *)v33;
      v26 = (__int64)&v23[-v33] >> 3;
      v27 = (int)v26;
      if ( (int)v26 > 0 )
      {
        v28 = (CVisual **)(v33 - 8 + 8LL * (int)v26);
        do
        {
          v29 = *v28;
          v30 = CVisual::EnsureTreeData(*v28, (const struct CVisualTree *)this);
          CVisual::EnsureWorldTransform(v29, (const struct CVisualTree *)this, v30);
          --v27;
          --v28;
        }
        while ( v27 > 0 );
      }
      if ( v25 )
      {
        std::_Deallocate<16,0>(v25, (v19 - (_BYTE *)v25) & 0xFFFFFFFFFFFFFFF8uLL);
      }
    }
    else
    {
      v7 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, 0x80070057, 0xA6u, 0LL);
    }
  }
  return v7;
}
