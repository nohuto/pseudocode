/*
 * XREFs of ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ
 * Callers:
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callees:
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@QEAN@Z
 */

void __fastcall CDCompAbstractThumbnail::_SetFrameSize(CDCompAbstractThumbnail *this)
{
  __int64 v1; // r8
  _QWORD *v3; // rcx
  __int64 v4; // rdx

  v1 = *((_QWORD *)this + 62);
  v3 = (_QWORD *)((char *)this + 320);
  v4 = *((_QWORD *)this + 6);
  if ( v1 )
  {
    DCompThumbnailFrame::SetSize(v3, v4, v1);
    DCompThumbnailFrame::SetSize((_QWORD *)this + 25, *((_QWORD *)this + 6), *((_QWORD *)this + 62));
  }
  else
  {
    DCompThumbnailFrame::SetSize(v3, v4, (char *)this + 560);
    DCompThumbnailFrame::SetSize((_QWORD *)this + 25, *((_QWORD *)this + 6), (char *)this + 560);
  }
}
