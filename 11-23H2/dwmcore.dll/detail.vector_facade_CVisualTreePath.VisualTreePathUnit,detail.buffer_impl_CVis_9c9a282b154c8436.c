/*
 * XREFs of ?reserve_region@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUVisualTreePathUnit@CVisualTreePath@@_K0@Z
 * Callers:
 *     ??$_Emplace_reallocate@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@?$vector@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@QEAAPEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@1@QEAU21@$$QEAU21@@Z
 *     ??$_Uninitialized_copy@PEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@YAPEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@0@@Z
 *     ??$_Uninitialized_move@PEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@YAPEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@0@@Z
 *     ??$make_unique@VCVisualTreePath@@AEAV1@$0A@@std@@YA?AV?$unique_ptr@VCVisualTreePath@@U?$default_delete@VCVisualTreePath@@@std@@@0@AEAVCVisualTreePath@@@Z
 *     ??0CBackdropVisualImage@@AEAA@PEAVCComposition@@PEBVCVisual@@AEBVCVisualTreePath@@_N@Z
 *     ??0CVisualTreePath@@QEAA@PEBVCVisualTree@@@Z
 *     ?Append@CVisualTreePath@@QEAAJPEBVCVisual@@PEBVCVisualTree@@@Z
 *     ?AppendAncestorListAboveInnermostVisualTree@CVisualTreePath@@QEBAXPEAV?$vector@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@@Z
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?EnsureAncestorList@CBackdropVisualImage@@AEAAXXZ
 *     ?GetWorldTransform@CVisual@@QEBAJAEBVCVisualTreePath@@W4WalkReason@@PEAVCMILMatrix@@@Z
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // r15
  __int64 v5; // rdx
  __int64 v8; // rsi
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // r9
  unsigned __int64 v12; // rax
  __int64 v13; // rdi
  _OWORD *v14; // r8
  __int64 v15; // rbx
  __int64 v17; // rax
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rsi
  LPVOID v21; // rax
  __int64 v22; // r8
  const void *v23; // rdx
  __int64 v24; // rdi
  void *v25; // rcx
  bool v26; // zf
  _OWORD *v27; // r15
  _OWORD *v28; // r10
  unsigned __int64 v29; // rax
  _QWORD v30[4]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v31[32]; // [rsp+40h] [rbp-38h] BYREF

  v3 = a1[1];
  v5 = a1[2];
  if ( (v5 - v3) >> 4 < a3 )
  {
    v17 = *a1;
    v18 = (v3 - *a1) >> 4;
    v19 = v18 + a3;
    if ( v19 < v18 )
    {
      v17 = std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v20 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (v5 - v17) >> 4, v19);
    v21 = operator new(saturated_mul(v20, 0x10uLL));
    v22 = a1[1];
    v23 = (const void *)*a1;
    v30[0] = v21;
    v30[2] = 0LL;
    v24 = (__int64)v21;
    v30[1] = v18;
    std::move<std::move_iterator<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded> *>>(
      (__int64)v31,
      v23,
      v22,
      v30);
    v25 = (void *)*a1;
    v26 = *a1 == (_QWORD)(a1 + 3);
    *a1 = v24;
    if ( v26 )
    {
      v25 = 0LL;
    }
    operator delete(v25);
    v3 = *a1 + 16 * v18;
    a1[2] = *a1 + 16 * v20;
    a1[1] = v3;
  }
  v8 = *a1;
  v9 = (v3 - *a1) >> 4;
  v10 = v9 - a2;
  v11 = *a1 + 16 * v9;
  if ( a3 && (!v11 || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_16;
  }
  v12 = ((v3 - *a1) >> 4) - a2;
  if ( a3 < v10 )
  {
    v12 = a3;
  }
  v13 = 16 * a3;
  v14 = (_OWORD *)(v3 - 16 * v12);
  if ( (_OWORD *)v3 != v14 )
  {
    v27 = (_OWORD *)(v3 - 16);
    v28 = (_OWORD *)(v13 + v11);
    v29 = a3;
    if ( v11 )
    {
      while ( v29 )
      {
        --v29;
        --v28;
        if ( v29 >= a3 )
        {
          break;
        }
        *v28 = *v27;
        if ( v27 == v14 )
        {
          goto LABEL_8;
        }
        --v27;
      }
    }
    goto LABEL_16;
  }
LABEL_8:
  if ( v10 > a3 )
  {
    if ( !v9 || v8 && v9 >= 0 )
    {
      v15 = 16 * a2;
      std::move_backward<std::move_iterator<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded> *>>(
        (__int64)v31,
        (const void *)(v15 + v8),
        v8 + 16 * (v9 - a3),
        v30,
        v8,
        v9,
        v9);
      goto LABEL_10;
    }
LABEL_16:
    _invalid_parameter_noinfo_noreturn();
  }
  v15 = 16 * a2;
LABEL_10:
  a1[1] += v13;
  return v15 + v8;
}
