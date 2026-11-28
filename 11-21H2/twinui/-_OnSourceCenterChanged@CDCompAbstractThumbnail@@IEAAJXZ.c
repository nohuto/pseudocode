/*
 * XREFs of ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801F63B0
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801F4530 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 * Callees:
 *     ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801F5D24 (-_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801F649C (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x1801F64FC (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801F65D0 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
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
