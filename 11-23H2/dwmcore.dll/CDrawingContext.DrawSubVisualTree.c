/*
 * XREFs of ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callers:
 *     ?Draw@CRedirectedVisualContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?Draw@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?DrawBspPolygonList@CDrawingContext@@QEAAJPEAVCVisual@@0@Z
 *     ?DrawVisual@CDrawingContext@@UEAAJPEAVCVisual@@@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??0COcclusionContext@@QEAA@XZ
 *     ??1COcclusionContext@@QEAA@XZ
 *     ??1CSubDrawingContext@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ??A?$span@$$CBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@QEBAAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_K@Z
 *     ?CalcOcclusion@CDirtyRegion@@QEBAJXZ
 *     ?DoesContain@CDirtyRegion@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?DrawVisualTree@CSubDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@PEBVCOcclusionContext@@@Z
 *     ?GetTopByReference@CMatrixStack@@QEBAPEBVCMILMatrix@@XZ
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsCurrent@COcclusionContext@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::DrawSubVisualTree(_QWORD *a1, struct CVisualTree *a2, __int64 a3, CMILMatrix *a4)
{
  CMILMatrix *TopByReference; // rsi
  COcclusionContext *v8; // rbx
  gsl::details *v9; // rcx
  float *v10; // rax
  signed __int32 v11; // eax
  __int64 v12; // rcx
  unsigned __int32 v13; // edi
  COcclusionContext *v15; // rax
  _QWORD v16[2]; // [rsp+38h] [rbp-49h] BYREF
  CDrawingContext *v17[4]; // [rsp+48h] [rbp-39h] BYREF
  __int128 v18; // [rsp+68h] [rbp-19h]
  int v19; // [rsp+78h] [rbp-9h]
  __int64 v20; // [rsp+80h] [rbp-1h]
  __int64 v21; // [rsp+88h] [rbp+7h]
  int v22; // [rsp+90h] [rbp+Fh]
  __int64 v23; // [rsp+98h] [rbp+17h]
  int v24; // [rsp+A0h] [rbp+1Fh]
  char v25; // [rsp+A8h] [rbp+27h]

  TopByReference = a4;
  v8 = 0LL;
  if ( !a4 )
  {
    TopByReference = CMatrixStack::GetTopByReference((CMatrixStack *)(a1 + 50));
  }
  if ( CMILMatrix::Is2DAxisAlignedPreserving(TopByReference) )
  {
    v16[0] = 1LL;
    v16[1] = a3;
    if ( !a3 )
    {
      gsl::details::terminate(v9);
      JUMPOUT(0x1800210C8LL);
    }
    if ( a1[25]
      || (v10 = (float *)gsl::span<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded> const,-1>::operator[](
                           (gsl::details *)v16,
                           0LL),
          !CDirtyRegion::DoesContain((__int64)a2 + 104, v10)) )
    {
      v15 = (COcclusionContext *)operator new(0x610uLL);
      if ( v15 )
      {
        v8 = COcclusionContext::COcclusionContext(v15);
      }
      *((_QWORD *)v8 + 177) = a1[25];
      (*(__int64 (__fastcall **)(struct CVisualTree *, _QWORD *, COcclusionContext *))(*(_QWORD *)a2 + 200LL))(
        a2,
        v16,
        v8);
    }
    else if ( (int)CDirtyRegion::CalcOcclusion((struct CVisualTree *)((char *)a2 + 104)) >= 0 )
    {
      COcclusionContext::IsCurrent((struct CVisualTree *)((char *)a2 + 120));
    }
  }
  v17[0] = (CDrawingContext *)a1;
  v18 = 0LL;
  memset(&v17[1], 0, 24);
  v20 = 0LL;
  v23 = 0LL;
  v19 = 0;
  v21 = 0LL;
  v22 = 0;
  v24 = 16843008;
  v25 = 0;
  v11 = CSubDrawingContext::DrawVisualTree(v17, a2, a3, TopByReference);
  v13 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0xBB4u, 0LL);
  }
  CSubDrawingContext::~CSubDrawingContext((CSubDrawingContext *)v17);
  if ( v8 )
  {
    COcclusionContext::~COcclusionContext((void **)v8);
    operator delete(v8);
  }
  return v13;
}
