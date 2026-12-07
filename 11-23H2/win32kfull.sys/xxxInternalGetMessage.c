/*
 * XREFs of xxxInternalGetMessage
 * Callers:
 *     ?xxxHandleDesktopMessages@@YAHPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxMNRemoveMessage@@YAHII@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMS_FlushWigglies@@YAXXZ
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     xxxDCETrackCaptionButton
 *     xxxDragObject
 *     xxxHelpLoop
 *     xxxIsDragging
 *     xxxMNDoubleClick
 *     xxxMNLoop
 *     xxxOldNextWindow
 *     xxxRealDefWindowProc
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 *     xxxTrackCaptionButton
 * Callees:
 *     ClientGetMessageMPH
 *     xxxRealInternalGetMessage
 */

__int64 __fastcall xxxInternalGetMessage(_OWORD *a1, __int64 a2, int a3, int a4, int a5, int a6)
{
  if ( *(int *)(*(_QWORD *)(gptiCurrent + 456LL) + 28LL) > 0 )
  {
    return ClientGetMessageMPH(a1, a2, a3, a4, a5, a6);
  }
  else
  {
    return xxxRealInternalGetMessage((_DWORD)a1, a2, a3, a4, a5, a6);
  }
}
