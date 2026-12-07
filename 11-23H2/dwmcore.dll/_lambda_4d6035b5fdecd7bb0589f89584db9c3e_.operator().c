/*
 * XREFs of _lambda_4d6035b5fdecd7bb0589f89584db9c3e_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_4d6035b5fdecd7bb0589f89584db9c3e__long_CCursorVisual___::_Do_call
 * Callees:
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?GetBounds@CVisual@@QEBAAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall lambda_4d6035b5fdecd7bb0589f89584db9c3e_::operator()(__int64 a1, struct CVisual *a2)
{
  unsigned __int32 v4; // ebx
  __int128 *Bounds; // rax
  struct CVisualTree *v6; // rdx
  signed __int32 v7; // eax
  __int64 v8; // rcx

  v4 = 0;
  if ( !CVisualTree::_IsInTree(*(_QWORD *)(*(_QWORD *)a1 + 96LL), (__int64)a2, 0) )
  {
    if ( CVisualTree::_IsInTree(*(_QWORD *)(a1 + 16), (__int64)a2, 0) )
    {
      Bounds = CVisual::GetBounds((__int64)a2, *(_QWORD *)(a1 + 16));
      v7 = CDrawingContext::DrawVisualTree(*(CDrawingContext **)(a1 + 8), v6, (__int64)Bounds, 0LL, 0, 0, a2);
      v4 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0x159u, 0LL);
      }
    }
  }
  return v4;
}
