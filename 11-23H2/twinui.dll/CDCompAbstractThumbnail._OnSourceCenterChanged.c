/*
 * XREFs of ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callees:
 *     ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ
 */

__int64 __fastcall CDCompAbstractThumbnail::_OnSourceCenterChanged(struct IDCompositionVisual **this)
{
  int v2; // ebx
  struct IDCompositionVisual *v3; // rdx

  v2 = CDCompAbstractThumbnail::_InitializeCenterTransform((CDCompAbstractThumbnail *)this);
  if ( v2 >= 0 )
  {
    v3 = this[21];
    if ( !v3
      || (v2 = CDCompAbstractThumbnail::_SetBorderVisualOffset((CDCompAbstractThumbnail *)this, v3), v2 >= 0)
      && (v2 = CDCompAbstractThumbnail::_SetBorderBackgroundScale((CDCompAbstractThumbnail *)this), v2 >= 0) )
    {
      CDCompAbstractThumbnail::_SetFrameSize((CDCompAbstractThumbnail *)this);
    }
  }
  return (unsigned int)v2;
}
