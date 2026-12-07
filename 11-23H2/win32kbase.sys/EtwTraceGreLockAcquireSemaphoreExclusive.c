/*
 * XREFs of EtwTraceGreLockAcquireSemaphoreExclusive
 * Callers:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ??0SEMOBJEX@@QEAA@PEAUHSEMAPHORE__@@K0K0K0K0K0K0K0K@Z
 *     ??0SPRITELOCK@@QEAA@AEAVPDEVOBJ@@@Z
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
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
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?vClearSurface@PDEVOBJ@@QEAAXXZ
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vLock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?vLock@NEEDGRELOCK@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vLock@NEEDGRELOCK@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vLockNoDrawing@DEVLOCKOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 *     _GetDCEx
 *     _lambda_792d576b28627a5f7e8ec309c675ba6b_::operator()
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
 *     GreLockDisplayDevice
 *     GreLockDwmState
 *     GreLockDynamicModeChange
 *     GreLockPointer
 *     GreLockSprite
 *     GreLockVisRgn
 *     GreLockVisRgnPublish
 *     GreLockVisRgnWithDmcLockAcquiredEx
 *     GreSfmDwmShutdown
 *     hdcOpenDCW
 *     HDXDrvEscape
 *     ldevLoadDriver
 *     ldevLoadInternal
 *     ldevUnloadImage
 *     ReleaseCacheDC
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     McTemplateK0pqz_EtwWriteTransfer
 */

int __fastcall EtwTraceGreLockAcquireSemaphoreExclusive(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  bool v10; // zf
  int v12; // [rsp+20h] [rbp-18h]

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    LODWORD(v9) = (_DWORD)gpxsGlobals;
    if ( !gpxsGlobals )
    {
      return v9;
    }
    v10 = *((_DWORD *)gpxsGlobals + 9) == 0;
  }
  else
  {
    v9 = SGDGetSessionState();
    v7 = *(_QWORD *)(v9 + 24);
    v10 = *(_DWORD *)(v7 + 180) == 0;
  }
  if ( !v10 && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    v12 = a3;
    LODWORD(v9) = McTemplateK0pqz_EtwWriteTransfer(v7, v6, v8, a2, v12, a1);
  }
  return v9;
}
