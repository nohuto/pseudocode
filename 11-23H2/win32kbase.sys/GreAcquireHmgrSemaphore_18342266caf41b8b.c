/*
 * XREFs of GreAcquireHmgrSemaphore
 * Callers:
 *     ??0MLOCKFAST@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ?GreAcquireHmgrSemaphore@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void GreAcquireHmgrSemaphore()
{
  __int64 v0; // rax

  v0 = SGDGetSessionState();
  GreAcquireHmgrSemaphore(*(HSEMAPHORE **)(v0 + 24));
}
