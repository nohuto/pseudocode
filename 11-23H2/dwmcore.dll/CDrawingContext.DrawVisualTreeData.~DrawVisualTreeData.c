/*
 * XREFs of ??1DrawVisualTreeData@CDrawingContext@@QEAA@XZ
 * Callers:
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 * Callees:
 *     ??_GCVisualTreePath@@QEAAPEAXI@Z
 */

void __fastcall CDrawingContext::DrawVisualTreeData::~DrawVisualTreeData(CDrawingContext::DrawVisualTreeData *this)
{
  CVisualTreePath *v1; // rcx

  v1 = (CVisualTreePath *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    CVisualTreePath::`scalar deleting destructor'(v1);
  }
}
