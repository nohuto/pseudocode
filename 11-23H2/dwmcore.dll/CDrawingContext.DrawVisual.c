/*
 * XREFs of ?DrawVisual@CDrawingContext@@UEAAJPEAVCVisual@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Create@CSubVisualTree@@KAJPEAVCVisual@@PEAPEAVCVisualTree@@@Z
 *     ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetRootTransform@CVisual@@QEBA_NPEAVCMILMatrix@@_N1@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?reset@?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDrawingContext::DrawVisual(CDrawingContext *this, struct CVisual *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const struct CMILMatrix *TopByReference; // rax
  __int128 *v7; // r8
  _BYTE v9[64]; // [rsp+20h] [rbp-58h] BYREF
  int v10; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct CVisualTree *v12; // [rsp+88h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 0LL;
  }
  v12 = 0LL;
  wil::com_ptr_t<CVisualTree,wil::err_returncode_policy>::reset((__int64 *)&v12);
  v4 = CSubVisualTree::Create(a2, &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      796LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\drawingcontext.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v10 = 0;
    CVisual::GetRootTransform(a2, (struct CMILMatrix *)v9, 0);
    TopByReference = CMatrixStack::GetTopByReference((CDrawingContext *)((char *)this + 384));
    CMILMatrix::Multiply((CMILMatrix *)v9, TopByReference);
    v7 = (__int128 *)((char *)v12 + 72);
    if ( !*((_QWORD *)v12 + 8) )
    {
      v7 = &TMil3DRect<float,TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
    }
    v5 = CDrawingContext::DrawSubVisualTree((_QWORD *)this - 2, v12, (__int64)v7, (CMILMatrix *)v9);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v12);
  return v5;
}
