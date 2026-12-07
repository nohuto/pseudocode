/*
 * XREFs of GetDPIServerInfo
 * Callers:
 *     ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z
 *     ?InitSwitchWndInfo@@YAPEAUtagWND@@PEAPEAUtagSwitchWndInfo@@PEAU1@H@Z
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     ?xxxDrawSwitchWndHilite@@YAXPEAUtagSwitchWndInfo@@PEAUHDC__@@HHH@Z
 *     ?xxxPaintSwitchWindow@@YAXPEAUtagWND@@@Z
 *     CreateCompatiblePublicDC
 *     GetCharDimensions
 *     GetWindowNCMetrics
 *     IsSysFontAndDefaultMode
 *     SfnINLPKDRAWSWITCHWND
 *     xxxDrawCaptionTemp
 *     xxxDrawState
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     GetProcessDpiServerInfo
 */

__int64 GetDPIServerInfo()
{
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0 )
  {
    return GetProcessDpiServerInfo();
  }
  else
  {
    return Get96DpiServerInfo();
  }
}
