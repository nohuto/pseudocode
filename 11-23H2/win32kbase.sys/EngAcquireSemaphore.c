/*
 * XREFs of EngAcquireSemaphore
 * Callers:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ??0SEMOBJEX@@QEAA@PEAUHSEMAPHORE__@@K0K0K0K0K0K0K0K@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?bGarbageCollect@XEPALOBJ2@@QEAAHXZ
 *     ?bUnMapImmediate@SURFACE@@QEAAHPEAXPEAVDC@@@Z
 *     ?DrvAcquireChangeDisplaySettingLocks@@YAXXZ
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvUpdateDisplayModeInPdev@@YAHPEAUHDEV__@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 *     ?GreAcquireHmgrSemaphore@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetDeviceCapsInternal@@YAHAEAVPDEVOBJ@@H@Z
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?GrepLockVisRgnFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?vChangeWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@01@Z
 *     ?vClearSurface@PDEVOBJ@@QEAAXXZ
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vLock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?vLock@NEEDGRELOCK@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vReferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vRemoveRefPalettes@@YAXK@Z
 *     ?vTrackObject@PDEVOBJ@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?vTransferWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@1@Z
 *     ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 *     ?vUntrackObject@PDEVOBJ@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     _lambda_792d576b28627a5f7e8ec309c675ba6b_::operator()
 *     bDeletePalette
 *     DrvCleanupAndDestroyMDEV
 *     DrvCleanupGraphicsDevices
 *     DrvDestroyMDEV
 *     DrvDisableMDEV
 *     DrvDisplayConfigSetScaleFactorOverride
 *     DrvDxgkUpgradeLegacyDpiSettings
 *     DrvEnableMDEV
 *     DrvEscapeRemoteDrivers
 *     DrvGetHDEV
 *     DrvInitializeDxgkrnlDpiCache
 *     DrvNotifyModeChangeStartStop
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 *     DxgkEngAcquireWin32kAndPDEVLocks
 *     EngDeleteDriverObj
 *     freepathalloc
 *     GdiUnmapGDIW32PIDLockedBitmaps
 *     GreLockDisplayDevice
 *     GreLockDynamicModeChange
 *     GreLockPointer
 *     GreLockSprite
 *     GreLockVisRgnWithDmcLockAcquiredEx
 *     GreSetMagicColors
 *     GreSfmDwmShutdown
 *     hdcOpenDCW
 *     HDXDrvEscape
 *     ldevLoadDriver
 *     ldevLoadInternal
 *     ldevUnloadImage
 *     MultiUserGreTrackAddEngResource
 *     MultiUserGreTrackRemoveEngResource
 *     newpathalloc
 *     pProcessDfbSurfaces2
 *     ulIndexToRGB
 * Callees:
 *     <none>
 */

void __stdcall EngAcquireSemaphore(HSEMAPHORE hsem)
{
  if ( hsem )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive((PERESOURCE)hsem);
  }
}
