/*
 * XREFs of _lambda_f7805202518b118888e0b3d23c76c683_::operator()
 * Callers:
 *     CComposition::ForEachCursorVisualReference__lambda_f7805202518b118888e0b3d23c76c683___
 * Callees:
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 *     ?GetBounds@CVisual@@QEBAAEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@@Z
 *     ?GetVisual@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall lambda_f7805202518b118888e0b3d23c76c683_::operator()(__int64 a1, CExcludeVisualReference *a2)
{
  unsigned __int32 v3; // ebx
  struct CVisual *Visual; // rsi
  __int128 *Bounds; // rax
  struct CVisualTree *v6; // rdx
  signed __int32 v7; // eax
  __int64 v8; // rcx

  v3 = 0;
  Visual = CExcludeVisualReference::GetVisual(a2);
  if ( !CVisualTree::_IsInTree(*(_QWORD *)(*(_QWORD *)a1 + 96LL), (__int64)Visual, 0) )
  {
    if ( CVisualTree::_IsInTree(*(_QWORD *)(a1 + 16), (__int64)Visual, 0) )
    {
      Bounds = CVisual::GetBounds((__int64)Visual, *(_QWORD *)(a1 + 16));
      v7 = CDrawingContext::DrawVisualTree(*(CDrawingContext **)(a1 + 8), v6, (__int64)Bounds, 0LL, 0, 0, Visual);
      v3 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0x13Cu, 0LL);
      }
    }
  }
  return v3;
}
