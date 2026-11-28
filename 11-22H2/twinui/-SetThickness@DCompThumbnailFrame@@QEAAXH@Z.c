/*
 * XREFs of ?SetThickness@DCompThumbnailFrame@@QEAAXH@Z @ 0x180212AE8
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18020F9B0 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1802133EC (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 */

void __fastcall DCompThumbnailFrame::SetThickness(DCompThumbnailFrame *this, int a2)
{
  bool v2; // zf

  v2 = *((_QWORD *)this + 8) == 0LL;
  *((_DWORD *)this + 2) = a2;
  if ( !v2 )
    DCompThumbnailFrame::_PositionFrameVisuals(this);
}
