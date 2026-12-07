/*
 * XREFs of GetMonitorWorkRect
 * Callers:
 *     ?_GetOwnerTransformedMonitorRect@@YAXPEAUtagWND@@PEAUtagMONITOR@@HPEAUtagRECT@@@Z
 *     ?CheckPlacementBounds@@YAXPEAUtagRECT@@PEAUtagPOINT@@1PEAUtagMONITOR@@@Z
 *     ?FixBogusSWP@@YAXPEAUtagWND@@PEAH1HHI@Z
 *     ?IsRectBogus@@YAHHHHH@Z
 *     ?TryRect@@YAHIHHHHPEAUtagRECT@@PEAUtagPOINT@@PEAUtagMONITOR@@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxShowSwitchWindow@@YAHPEAUtagWND@@@Z
 *     _GetWindowPlacement
 *     FindBestPos
 *     xxxDesktopPaintCallback
 *     xxxSetInternalWindowPos
 *     xxxSetWindowPlacement
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     GetMonitorWorkRectForDpi
 */

__m128i *__fastcall GetMonitorWorkRect(__m128i *a1, __int64 a2)
{
  unsigned int CurrentThreadCompositedDpiContext; // eax

  CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
  GetMonitorWorkRectForDpi(a1, a2, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
  return a1;
}
