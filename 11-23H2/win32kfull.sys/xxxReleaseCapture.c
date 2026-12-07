/*
 * XREFs of xxxReleaseCapture
 * Callers:
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     NtUserReleaseCapture
 *     xxxDCETrackCaptionButton
 *     xxxDragObject
 *     xxxEndScroll
 *     xxxFreeWindow
 *     xxxHelpLoop
 *     xxxIsDragging
 *     xxxMNReleaseCapture
 *     xxxOldNextWindow
 *     xxxRealDefWindowProc
 *     xxxTrackCaptionButton
 * Callees:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     bSetDevDragRect
 *     xxxCapture
 */

__int64 xxxReleaseCapture()
{
  __int64 v1; // rcx

  if ( (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) & 0x100000) != 0 )
  {
    return 0LL;
  }
  if ( *(_QWORD *)(gptiCurrent + 680LL) && (*(_DWORD *)(gptiCurrent + 496LL) & 0x10) != 0 )
  {
    bSetDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), 0LL, 0LL, 0);
    v1 = *(_QWORD *)(gptiCurrent + 680LL);
    if ( (*(_DWORD *)(v1 + 200) & 0x20) == 0 )
    {
      xxxDrawDragRectEx((struct MOVESIZEDATA *)v1, 0LL, 2, (struct tagRECT *)(v1 + 24));
    }
    *(_DWORD *)(gptiCurrent + 496LL) &= 0xFFFF7FEF;
  }
  xxxCapture(gptiCurrent, 0LL, 0LL);
  return 1LL;
}
