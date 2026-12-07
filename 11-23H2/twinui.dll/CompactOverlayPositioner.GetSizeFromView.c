/*
 * XREFs of ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z
 * Callers:
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z
 *     ?ResizeFrameToPhysicalDimensions@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@UtagSIZE@@@Z
 *     ?ResizeView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z
 * Callees:
 *     ?GetRectFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CompactOverlayPositioner::GetSizeFromView(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        struct tagSIZE *a3)
{
  int RectFromView; // eax
  unsigned int v5; // ebx
  struct tagSIZE v7; // [rsp+20h] [rbp-28h]
  struct tagRECT v8; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v8 = 0LL;
  RectFromView = CompactOverlayPositioner::GetRectFromView(this, a2, &v8);
  v5 = RectFromView;
  if ( RectFromView >= 0 )
  {
    v7.cx = v8.right - v8.left;
    v7.cy = v8.bottom - v8.top;
    *a3 = v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1152LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)RectFromView);
    return v5;
  }
}
