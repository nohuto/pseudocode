/*
 * XREFs of IntersectRect
 * Callers:
 *     ?AddNextContiguousRectangle@@YAPEAPEAUtagRECT@@PEAPEAU1@0I@Z
 *     ?AdjustDisplayMonitor@@YAPEAUtagMONITOR@@PEAU1@PEAUtagRECT@@@Z
 *     ?HitTestDelayZonePalmRejectionRegion@CPalmRejectZoneInfo@@QEAA_NUtagPOINT@@PEAUCDelayZonePanelTelemetryData@@@Z
 *     ?RemoveOverlaps@@YAXPEAUtagRECT@@I@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     GetMonitorDC
 *     TransformRectBetweenCoordinateSpaces
 *     xxxEnumDisplayMonitors
 * Callees:
 *     <none>
 */

BOOL IntersectRect(LPRECT lprcDst, const RECT *lprcSrc1, const RECT *lprcSrc2)
{
  LONG left; // r10d
  LONG right; // r9d
  LONG top; // edx
  LONG bottom; // ecx
  BOOL result; // eax

  left = lprcSrc1->left;
  if ( lprcSrc1->left <= lprcSrc2->left )
  {
    left = lprcSrc2->left;
  }
  lprcDst->left = left;
  right = lprcSrc1->right;
  if ( right >= lprcSrc2->right )
  {
    right = lprcSrc2->right;
  }
  lprcDst->right = right;
  if ( left < right )
  {
    top = lprcSrc1->top;
    if ( top <= lprcSrc2->top )
    {
      top = lprcSrc2->top;
    }
    lprcDst->top = top;
    bottom = lprcSrc1->bottom;
    if ( bottom >= lprcSrc2->bottom )
    {
      bottom = lprcSrc2->bottom;
    }
    lprcDst->bottom = bottom;
    if ( top < bottom )
    {
      return 1;
    }
  }
  result = 0;
  *lprcDst = 0LL;
  return result;
}
