/*
 * XREFs of ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18010567E
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180104550 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18020F9B0 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1802121B4 (-_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x18010590E (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z @ 0x180105970 (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z.c)
 */

void __fastcall CDCompAbstractThumbnail::_SetFrameSize(CDCompAbstractThumbnail *this)
{
  __int64 v1; // r8
  char *v3; // rcx
  __int64 v4; // rdx

  v1 = *((_QWORD *)this + 62);
  v3 = (char *)this + 320;
  v4 = *((_QWORD *)this + 6);
  if ( v1 )
  {
    DCompThumbnailFrame::SetSize(v3, v4);
    DCompThumbnailFrame::SetSize((char *)this + 200, *((_QWORD *)this + 6));
  }
  else
  {
    DCompThumbnailFrame::SetSize(v3, v4, (char *)this + 560);
    DCompThumbnailFrame::SetSize((char *)this + 200, *((_QWORD *)this + 6), (char *)this + 560);
  }
}
