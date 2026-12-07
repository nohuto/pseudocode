/*
 * XREFs of ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 * Callers:
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?MulCompletePDEV@@YAXPEAUDHPDEV__@@PEAUHDEV__@@@Z
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?vChangeWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@01@Z
 *     ?vTransferWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@1@Z
 *     bDynamicModeChange
 *     GreCreateDisplayDC
 * Callees:
 *     ?vReferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall PDEVOBJ::vReferencePdev(PDEV **this)
{
  __int64 v2; // rax

  v2 = SGDGetSessionState(this);
  PDEVOBJ::vReferencePdevFast(this, *(struct Gre::Base::SESSION_GLOBALS **)(v2 + 24));
}
