/*
 * XREFs of GreReleaseHmgrSemaphore
 * Callers:
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ?GreReleaseHmgrSemaphore@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void GreReleaseHmgrSemaphore()
{
  __int64 v0; // rax

  v0 = SGDGetSessionState();
  GreReleaseHmgrSemaphore(*(struct Gre::Base::SESSION_GLOBALS **)(v0 + 24));
}
