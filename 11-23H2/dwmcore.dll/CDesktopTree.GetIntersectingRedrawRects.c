/*
 * XREFs of ?GetIntersectingRedrawRects@CDesktopTree@@UEBAXAEBUMilRectF@@_NPEAV?$DynArray@UMilRectF@@$0A@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIntersectingRedrawRects@CDirtyRegion@@QEBAXAEBUMilRectF@@_NPEAV?$DynArray@UMilRectF@@$0A@@@@Z
 */

void __fastcall CDesktopTree::GetIntersectingRedrawRects(__int64 a1, _DWORD *a2, char a3, unsigned __int64 a4)
{
  CDirtyRegion::GetIntersectingRedrawRects(a1 + 104, a2, a3, a4);
}
