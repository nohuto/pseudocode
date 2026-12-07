/*
 * XREFs of ?UpdateBVIForVisual@CPreComputeContext@@AEBAJPEAVCVisual@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 * Callers:
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 *     ?ProcessPostSubgraphWindowBackgroundTreatment@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callees:
 *     ??0CVisualTreePath@@QEAA@PEBVCVisualTree@@@Z
 *     ??1?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?clear_region@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?CreateOrUpdateBVI@CVisual@@QEAAJAEBVCVisualTreePath@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     ?IsEmpty@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPreComputeContext::UpdateBVIForVisual(__int64 a1, struct CVisual *a2, float *a3, char a4, char *a5)
{
  __int64 v8; // rdx
  int updated; // eax
  unsigned int v10; // ebx
  char *v11; // rcx
  __int64 v12; // r8
  __int64 v14[3]; // [rsp+30h] [rbp-68h] BYREF
  char v15; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEmpty(a3) )
  {
    return 0LL;
  }
  CVisualTreePath::CVisualTreePath((CVisualTreePath *)v14, *(const struct CVisualTree **)(*(_QWORD *)v8 + 432LL));
  updated = CVisual::CreateOrUpdateBVI(a2, (struct CVisualTreePath *)v14, a3, a4, a5);
  v10 = updated;
  if ( updated >= 0 )
  {
    v11 = (char *)v14[0];
    v12 = (v14[1] - v14[0]) >> 4;
    if ( v12 )
    {
      detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
        v14,
        0LL,
        v12);
      v11 = (char *)v14[0];
    }
    v14[0] = 0LL;
    if ( v11 == &v15 )
    {
      v11 = 0LL;
    }
    operator delete(v11);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2179LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
    (const char *)(unsigned int)updated);
  detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::~vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>(v14);
  return v10;
}
