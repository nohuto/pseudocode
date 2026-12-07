/*
 * XREFs of ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ
 * Callers:
 *     ?AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@@Z
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z
 *     ?SetThickness@DCompThumbnailFrame@@QEAAXH@Z
 * Callees:
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ
 *     ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ
 */

void __fastcall DCompThumbnailFrame::_PositionFrameVisuals(DCompThumbnailFrame *this)
{
  if ( *((_QWORD *)this + 5) )
  {
    DCompThumbnailFrame::_PositionFrameVisualsAnimated(this);
  }
  else
  {
    DCompThumbnailFrame::_PositionFrameVisualsStatic(this);
  }
}
