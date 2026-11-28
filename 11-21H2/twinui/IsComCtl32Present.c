/*
 * XREFs of IsComCtl32Present @ 0x1800AFE30
 * Callers:
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x180136244 (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x1802A08C4 (--0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_.c)
 *     ??0CAppListTileFactory@@QEAA@XZ @ 0x1802A4078 (--0CAppListTileFactory@@QEAA@XZ.c)
 *     ??0ComponentUIHostedAppFrame@@QEAA@XZ @ 0x180323B60 (--0ComponentUIHostedAppFrame@@QEAA@XZ.c)
 *     ??0SettingsUI@@QEAA@XZ @ 0x18036A8AC (--0SettingsUI@@QEAA@XZ.c)
 *     ??0AccountsSettingsUI@@QEAA@XZ @ 0x18036EA68 (--0AccountsSettingsUI@@QEAA@XZ.c)
 *     ??0AccountActionsUI@@QEAA@XZ @ 0x1803728D0 (--0AccountActionsUI@@QEAA@XZ.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803C574C (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x1803E8FBC (--0CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x18042D394 (--0PermissionsUI@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B2EF0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsComCtl32Present()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18054F970 == 1 )
    return 1;
  if ( dword_18054F970 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_18054F970 = 2 - (v1 != 0);
  return result;
}
