/*
 * XREFs of ?IntersectsWithErrorThreshold@SnapRectHelpers@@YA_NAEBUCRect@Geometry@@0H@Z
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@AEBV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?DoSnapRegionsOverlap@SnapLayoutHelpers@@YA_NW4RegionOverlapMode@1@AEBUCRect@Geometry@@1H@Z
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z
 * Callees:
 *     __security_check_cookie
 */

char __fastcall SnapRectHelpers::IntersectsWithErrorThreshold(
        RECT *lprcSrc1,
        RECT *lprcSrc2,
        const struct Geometry::CRect *a3)
{
  LONG v3; // ebx
  BOOL v4; // eax
  char v5; // cl
  tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF

  v3 = (int)a3;
  rcDst = 0LL;
  v4 = IntersectRect(&rcDst, lprcSrc1, lprcSrc2);
  v5 = 0;
  if ( v4 && rcDst.right - rcDst.left > v3 )
  {
    return rcDst.bottom - rcDst.top > v3;
  }
  return v5;
}
