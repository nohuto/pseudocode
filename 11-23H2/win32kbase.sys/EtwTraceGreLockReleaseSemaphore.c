/*
 * XREFs of EtwTraceGreLockReleaseSemaphore
 * Callers:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ??1DRIVERMANAGEMENTSHARELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1SEMOBJEX@@QEAA@XZ
 *     ??1SEMOBJEXORSHARED@@QEAA@XZ
 *     ??1SEMOBJSHARED@@QEAA@XZ
 *     ??1SPRITELOCK@@QEAA@XZ
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXHHPEAU_MDEV@@PEAPEAU4@KHHHU_CDS_INTERNAL_FLAGS@@@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?DrvReleaseChangeDisplaySettingLocks@@YAXXZ
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvUpdateDisplayModeInPdev@@YAHPEAUHDEV__@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 *     ?GreGetDeviceCapsInternal@@YAHAEAVPDEVOBJ@@H@Z
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?GrepUnlockVisRgnFast@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreReleaseHmgrSemaphore@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?Map@SURFACE@@QEAA?AW4SurfaceMapStatus@1@PEAXPEAVDC@@@Z
 *     ?SelectPaletteWorker@@YAPEAUHPALETTE__@@PEAVXDCOBJ@@PEAU1@H@Z
 *     ?vClearSurface@PDEVOBJ@@QEAAXXZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vReleaseCache@RFONTOBJ@@QEAAXXZ
 *     ?vUnlock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@NEEDGRELOCK@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _GetDCEx
 *     _lambda_792d576b28627a5f7e8ec309c675ba6b_::operator()
 *     DrvCleanupAndDestroyMDEV
 *     DrvCleanupGraphicsDevices
 *     DrvDestroyMDEV
 *     DrvDisableMDEV
 *     DrvDxgkUpgradeLegacyDpiSettings
 *     DrvEnableMDEV
 *     DrvEscapeRemoteDrivers
 *     DrvGetHDEV
 *     DrvInitializeDxgkrnlDpiCache
 *     DrvNotifyModeChangeStartStop
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 *     DxEngUnlockShareSem
 *     DxgkEngReleaseWin32kAndPDEVLocks
 *     DxgkEngVisRgnUniq
 *     EngAllocMem
 *     EngDeleteDriverObj
 *     EngFreeMem
 *     EngReleaseSemaphore
 *     GreSfmDwmShutdown
 *     GreSfmGetNotificationTokens
 *     GreSfmOpenTokenEvent
 *     GreUnlockDisplayDevice
 *     GreUnlockDwmState
 *     GreUnlockPointer
 *     GreUnlockSprite
 *     GreUnlockVisRgn
 *     GreUnlockVisRgnPublish
 *     GreUnlockVisRgnWithDmcLockAcquiredEx
 *     HDXDrvEscape
 *     ldevLoadDriver
 *     ldevLoadInternal
 *     ldevUnloadImage
 *     MultiUserGreTrackAddEngResource
 *     MultiUserGreTrackRemoveEngResource
 *     ReleaseCacheDC
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     McTemplateK0pz_EtwWriteTransfer
 */

int __fastcall EtwTraceGreLockReleaseSemaphore(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  bool v7; // zf

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LODWORD(v6) = (_DWORD)gpxsGlobals;
    if ( !gpxsGlobals )
    {
      return v6;
    }
    v7 = *((_DWORD *)gpxsGlobals + 9) == 0;
  }
  else
  {
    v6 = SGDGetSessionState();
    v4 = *(_QWORD *)(v6 + 24);
    v7 = *(_DWORD *)(v4 + 180) == 0;
  }
  if ( !v7 && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    LODWORD(v6) = McTemplateK0pz_EtwWriteTransfer(v4, &LockRelease, v5, a2, a1);
  }
  return v6;
}
