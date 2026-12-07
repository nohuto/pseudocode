/*
 * XREFs of ?IsVisible@CCursorVisual@@IEBA_NXZ
 * Callers:
 *     ?CollectOcclusion@CCursorVisual@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?GetContentBounds@CCursorVisual@@UEAAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?HasNonEmptyContent@CCursorVisual@@UEBA_NXZ
 *     ?HasVisibleCursor@CCursorVisual@@UEBA_NXZ
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CCursorVisual::IsVisible(CCursorVisual *this)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *((_QWORD *)this + 90);
  result = 0;
  if ( v1 )
  {
    return *(_QWORD *)(v1 + 184) != 0LL;
  }
  return result;
}
