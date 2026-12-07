/*
 * XREFs of GetDpiDependentMetric
 * Callers:
 *     ?_DuplicateCursor@@YAPEAUtagCURSOR@@PEAU1@_N@Z
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?CalcTrackDragRect@@YAXPEAUtagSBTRACK@@@Z
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 *     ?CreateDPIBitmapStrip@@YAHI@Z
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 *     ?GetWindowFrameMetricForDpiWithCompatFlags2@@YAHHIK@Z
 *     ?InitSwitchWndInfo@@YAPEAUtagWND@@PEAPEAUtagSwitchWndInfo@@PEAU1@H@Z
 *     ?UpdateFrameControlMetricsSize@@YAFPEAUOEMBITMAPSET@@I@Z
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     _DrawIconEx
 *     _ScaleSystemMetricForDPIWithoutCache
 *     _SystemParametersInfoForDpi
 *     CalcSBStuff
 *     CalcSBStuff2
 *     DrawSize
 *     FindNCHit
 *     GetCaptionHeight
 *     GetWindowBordersForDpiWithCompatFlags2
 *     GetWindowNCMetrics
 *     GetWindowNCMetricsForDpi
 *     InternalGetRealClientRect
 *     MNPositionSysMenu
 *     xxxCalcCaptionButton
 *     xxxCalcClientRect
 *     xxxCheckFullScreen
 *     xxxCreateClassSmIcon
 *     xxxCreateWindowSmIcon
 *     xxxDrawCaptionBar
 *     xxxGetMenuBarInfo
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxMNCompute
 *     xxxMNFindWindowFromPoint
 *     xxxMNInvertItem
 *     xxxRealDrawMenuItem
 *     xxxSBWndProc
 *     xxxSystemParametersInfoWorker
 *     xxxUpdateSystemIconsFromRegistry
 * Callees:
 *     _EnsureDpiDepSysMetCacheForPlateau
 *     Feature_4190005560__private_IsEnabledDeviceUsage
 */

__int64 __fastcall GetDpiDependentMetric(int a1, signed int a2)
{
  __int64 v2; // rsi
  int v4; // ebx
  __int64 v5; // rbx
  __int64 result; // rax

  v2 = a1;
  v4 = -1;
  if ( a2 == *(unsigned __int16 *)(gpsi + 6998LL) )
  {
    v4 = 0;
  }
  else if ( a2 >= 96 && a2 == 24 * (a2 / 0x18u) )
  {
    v4 = (a2 - 72) / 24;
    if ( v4 >= 18 )
    {
      v4 = -1;
    }
  }
  if ( (unsigned int)Feature_4190005560__private_IsEnabledDeviceUsage() && v4 == -1 )
  {
    v4 = 1;
  }
  v5 = v2 + 30LL * v4;
  result = *(unsigned int *)(gpsi + 4 * v5 + 2284);
  if ( (_DWORD)result == -1 )
  {
    EnsureDpiDepSysMetCacheForPlateau(a2);
    result = *(unsigned int *)(gpsi + 4 * v5 + 2284);
    if ( (_DWORD)result == -1 )
    {
      return 0LL;
    }
  }
  return result;
}
