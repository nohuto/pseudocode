/*
 * XREFs of GetDPIMetrics
 * Callers:
 *     ?MNCheckScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagMONITOR@@@Z
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     GetWindowNCMetrics
 *     MNAllocMenuState
 *     MNAnimate
 *     MNEraseBackground
 *     MNSetupAnimationDC
 *     xxxDrawCaptionTemp
 *     xxxDrawMenuBarUnderlines
 *     xxxMenuWindowProc
 *     xxxRealDrawMenuItem
 *     xxxSetNCFonts
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     GetDPIMETRICSForDpi
 */

struct HOBJ__ **__fastcall GetDPIMetrics(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // ax
  __int64 CurrentProcessWin32Process; // rax

  v3 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext(a1, a2, a3) >> 8) & 0x1FF;
  if ( !v3 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v3 = *(_WORD *)(CurrentProcessWin32Process + 284);
  }
  return GetDPIMETRICSForDpi(v3);
}
