/*
 * XREFs of ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?Draw@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??$Walk@VCShapeDrawingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeDrawingContext@@@Z
 *     ??0CShapeDrawingContext@@QEAA@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ??1CShapeDrawingContext@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?clear@?$vector_facade@VMatrix3x2F@D2D1@@V?$buffer_impl@VMatrix3x2F@D2D1@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?DoesContain@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?GetClipBoundsWorld@CDrawingContext@@QEBAXPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?MarkCurrentState@CDrawingContext@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushClipRectForCurrentNode@CDrawingContext@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?RestoreStateToLastMark@CDrawingContext@@QEAAXXZ
 *     ?Top@CMatrixStack@@QEBAXPEAVCMILMatrix@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CShapeTree::DrawShapes(CShapeTree *this, struct CDrawingContext *a2, struct D2D_SIZE_F *a3)
{
  unsigned __int32 v6; // ebx
  char v7; // r15
  FLOAT width; // xmm1_4
  FLOAT height; // xmm0_4
  signed __int32 v10; // eax
  __int64 v11; // rcx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  signed __int32 v16; // eax
  __int64 v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  bool v20; // zf
  _BYTE v22[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v23[64]; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+80h] [rbp-80h]
  void *v25; // [rsp+90h] [rbp-70h] BYREF
  FLOAT v26; // [rsp+98h] [rbp-68h]
  FLOAT v27; // [rsp+9Ch] [rbp-64h]
  unsigned __int64 v28[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v29[48]; // [rsp+B0h] [rbp-50h] BYREF
  void *lpMem; // [rsp+E0h] [rbp-20h]
  __int64 v31[3]; // [rsp+F0h] [rbp-10h] BYREF
  char v32; // [rsp+108h] [rbp+8h] BYREF
  void *v33; // [rsp+2A8h] [rbp+1A8h]
  __int128 v34; // [rsp+2B0h] [rbp+1B0h]

  v6 = 0;
  v7 = 0;
  *(_OWORD *)v28 = *((_OWORD *)this + 5);
  if ( !*((_BYTE *)this + 97) )
  {
    return v6;
  }
  width = a3->width;
  height = a3->height;
  v25 = 0LL;
  v26 = width;
  v27 = height;
  v22[0] = 0;
  if ( !TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesContain((float *)&v25, (float *)v28) )
  {
    v10 = CDrawingContext::MarkCurrentState(a2);
    v6 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x114u, 0LL);
      return v6;
    }
    v7 = 1;
    v12 = CDrawingContext::PushClipRectForCurrentNode(a2, (struct MilRectF *)&v25, v22);
    v6 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x117u, 0LL);
      goto LABEL_16;
    }
    if ( v22[0] )
    {
LABEL_16:
      CDrawingContext::RestoreStateToLastMark(a2);
      return v6;
    }
  }
  v24 = 0;
  CMatrixStack::Top((struct CDrawingContext *)((char *)a2 + 400), (struct CMILMatrix *)v23);
  CDrawingContext::GetClipBoundsWorld((__int64)a2, (float *)v28);
  CShapeDrawingContext::CShapeDrawingContext((__int64)v29, (__int64)a2, a3, v28, (__int64)v23);
  v14 = CShapeTreeIterator::Walk<CShapeDrawingContext>((__int64)v29, (__int64)this, (__int64)v29);
  v6 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x126u, 0LL);
    goto LABEL_22;
  }
  v16 = CShapeDrawingContext::Render((CShapeDrawingContext *)v29);
  v6 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x127u, 0LL);
LABEL_22:
    CShapeDrawingContext::~CShapeDrawingContext((CShapeDrawingContext *)v29);
    goto LABEL_15;
  }
  v18 = v33;
  if ( v33 )
  {
    v25 = v33;
    v28[0] = 8 * ((__int64)(*((_QWORD *)&v34 + 1) - (_QWORD)v33) >> 3);
    if ( v28[0] >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v25, v28);
      v18 = v25;
    }
    operator delete(v18);
    v33 = 0LL;
    v34 = 0LL;
  }
  detail::vector_facade<D2D1::Matrix3x2F,detail::buffer_impl<D2D1::Matrix3x2F,10,1,detail::liberal_expansion_policy>>::clear(v31);
  v19 = (void *)v31[0];
  v20 = v31[0] == (_QWORD)&v32;
  v31[0] = 0LL;
  if ( v20 )
  {
    v19 = 0LL;
  }
  operator delete(v19);
  operator delete(lpMem);
LABEL_15:
  if ( v7 )
  {
    goto LABEL_16;
  }
  return v6;
}
