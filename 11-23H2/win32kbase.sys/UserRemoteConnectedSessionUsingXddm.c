/*
 * XREFs of UserRemoteConnectedSessionUsingXddm
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     AcquireCriticalSectionAndCheckState
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     NtUserGetDisplayConfigBufferSizes
 * Callees:
 *     <none>
 */

__int64 UserRemoteConnectedSessionUsingXddm()
{
  unsigned int v0; // ecx

  v0 = 1;
  if ( (unsigned __int16)(gProtocolType - 1) > 0xFFFDu || gRemoteSessionUseWddm )
  {
    return 0;
  }
  return v0;
}
