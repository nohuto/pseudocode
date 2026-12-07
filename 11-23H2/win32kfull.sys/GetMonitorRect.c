/*
 * XREFs of GetMonitorRect
 * Callers:
 *     ?_GetOwnerTransformedMonitorRect@@YAXPEAUtagWND@@PEAUtagMONITOR@@HPEAUtagRECT@@@Z
 *     ?FixBogusSWP@@YAXPEAUtagWND@@PEAH1HHI@Z
 *     ?InitSwitchWndInfo@@YAPEAUtagWND@@PEAPEAUtagSwitchWndInfo@@PEAU1@H@Z
 *     ?IsRectBogus@@YAHHHHH@Z
 *     ?PreventInterMonitorBlts@@YAXPEAUtagCVR@@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxTooltipGetSizeAndPosition@@YAHPEAUtagTOOLTIPWND@@PEAUtagSIZE@@PEAUtagPOINT@@@Z
 *     _GetWindowPlacement
 *     FindBestPos
 *     GetHimetricScaleForMonitor
 *     GetPrimaryMonitorRect
 *     RemapHimetricPointsForMultiMonDigitizers
 *     UserGetHipDeviceInfo
 *     xxxCreateWindowEx
 *     xxxSetInternalWindowPos
 *     xxxSetWindowPlacement
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     GetMonitorRectForDpi
 */

__m128i *__fastcall GetMonitorRect(__m128i *a1, __int64 a2)
{
  unsigned int CurrentThreadCompositedDpiContext; // eax

  CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
  GetMonitorRectForDpi(a1, a2, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
  return a1;
}
