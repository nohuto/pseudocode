/*
 * XREFs of ?SetThickness@DCompThumbnailFrame@@QEAAXH@Z @ 0x1801F6EA8
 * Callers:
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1801F3890 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 * Callees:
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1801F7740 (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 */

void __fastcall DCompThumbnailFrame::SetThickness(DCompThumbnailFrame *this, int a2)
{
  bool v2; // zf

  v2 = *((_QWORD *)this + 8) == 0LL;
  *((_DWORD *)this + 2) = a2;
  if ( !v2 )
    DCompThumbnailFrame::_PositionFrameVisuals(this);
}
