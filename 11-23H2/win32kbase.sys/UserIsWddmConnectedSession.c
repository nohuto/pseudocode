/*
 * XREFs of UserIsWddmConnectedSession
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     DrvChangeDisplaySettingsPreValidate
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 *     DrvSetDisplayConfig
 *     DrvSetDisplayConfigValidateParams
 *     DrvSetMonitorPowerState
 *     DrvSetWddmDeviceMonitorPowerState
 *     DrvUpdateGraphicsDeviceList
 *     EngQueryW32kCddInterface
 *     GreSuspendDirectDraw
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserFunctionalizeDisplayConfig
 *     NtUserQueryDisplayConfig
 *     NtUserSetDisplayConfig
 *     VideoPortCalloutThread
 *     xxxDisplayDiagBlackScreenDetected
 * Callees:
 *     UserRemoteConnectedSessionUsingWddm
 */

__int64 UserIsWddmConnectedSession()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( !gProtocolType || (unsigned int)UserRemoteConnectedSessionUsingWddm() )
  {
    return 1;
  }
  return v0;
}
