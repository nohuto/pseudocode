/*
 * XREFs of ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 * Callers:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?MulCompletePDEV@@YAXPEAUDHPDEV__@@PEAUHDEV__@@@Z
 *     ?MulDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 *     ?MultiUserGreCleanupDrivers@@YAXXZ
 *     ?vChangeWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@01@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     ?vTransferWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@1@Z
 *     bDynamicModeChange
 *     DrvDestroyMDEV
 *     EngDeleteDriverObj
 *     hdcOpenDCW
 * Callees:
 *     ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall PDEVOBJ::vUnreferencePdev(struct PDEV **this)
{
  __int64 v2; // rax

  v2 = SGDGetSessionState(this);
  PDEVOBJ::vUnreferencePdevFast(this, *(struct Gre::Base::SESSION_GLOBALS **)(v2 + 24));
}
