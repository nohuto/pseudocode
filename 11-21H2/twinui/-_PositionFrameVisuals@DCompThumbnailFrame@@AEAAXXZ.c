/*
 * XREFs of ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801F7740
 * Callers:
 *     ?AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@@Z @ 0x1801F6C20 (-AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x1801F6E08 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z @ 0x1801F6E6C (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z.c)
 *     ?SetThickness@DCompThumbnailFrame@@QEAAXH@Z @ 0x1801F6EA8 (-SetThickness@DCompThumbnailFrame@@QEAAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DCompThumbnailFrame::_PositionFrameVisuals(DCompThumbnailFrame *this)
{
  if ( *((_QWORD *)this + 5) )
    DCompThumbnailFrame::_PositionFrameVisualsAnimated(this);
  else
    DCompThumbnailFrame::_PositionFrameVisualsStatic(this);
}
