/*
 * XREFs of IntersectRect
 * Callers:
 *     ?_TTUpdateBestTarget@@YAXPEAUtagPNTRWINDOWHITTTESTARGS@@PEAUtagWND@@IPEBUtagPOINT@@PEAUtagRECT@@HU4@K@Z
 *     ?FBitsTouch@@YAHPEAUtagWND@@PEAUtagRECT@@PEAUtagSPB@@K@Z
 *     ?FixBogusSWP@@YAXPEAUtagWND@@PEAH1HHI@Z
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     ?IsCandidateTransformOwner@@YAHPEAUtagWND@@0@Z
 *     ?IsNewMonitorRectMostOccupied@@YAHPEBUtagRECT@@00@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?PixieHack@@YAXPEAUtagWND@@PEAUtagRECT@@@Z
 *     ?PreventInterMonitorBlts@@YAXPEAUtagCVR@@@Z
 *     ?RectInClipRegion@MOVESIZEDATA@@QEBA_NAEBUtagRECT@@@Z
 *     ?SaveScreen@@YA_KPEAUtagWND@@K_KHHHH@Z
 *     ?TryRect@@YAHIHHHHPEAUtagRECT@@PEAUtagPOINT@@PEAUtagMONITOR@@@Z
 *     ?TTBetterTarget@@YAHPEAUtagWND@@IPEAUtagPNTRWINDOWHITTTESTARGS@@PEAUtagRECT@@K@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 *     ?xxxGetWorkAreasFromShell@@YA_NXZ
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEAUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     _MonitorFromRect
 *     CreateSpb
 *     DxgkEngBltViaGDI
 *     FindBestPos
 *     GetInheritedMonitor
 *     IntersectWithParents
 *     NtUserSetWindowShowState
 *     OffsetChildren
 *     ParkIcon
 *     SpbCheckDce
 *     SubtractRect
 *     TouchTargetingClipContact
 *     TouchTargetingCreateContact
 *     TouchTargetingRankForRect
 *     TouchTargetingRankForRectDeep
 *     UT_GetParentDCClipBox
 *     xxxBeginPaint
 *     xxxGetUpdateRect
 *     xxxInternalInvalidate
 *     xxxMNOpenHierarchy
 *     xxxPrintWindow
 *     xxxScrollWindowEx
 *     xxxSnapWindow
 *     xxxSystemParametersInfoWorker
 *     zzzLockDisplayAreaAndInvalidateDCCache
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
