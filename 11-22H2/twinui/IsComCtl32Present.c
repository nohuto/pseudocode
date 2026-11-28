/*
 * XREFs of IsComCtl32Present @ 0x1800A1830
 * Callers:
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z @ 0x180165768 (--0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z.c)
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x1802BAAF4 (--0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_.c)
 *     ??0CAppListTileFactory@@QEAA@XZ @ 0x1802BE294 (--0CAppListTileFactory@@QEAA@XZ.c)
 *     ??0ComponentUIHostedAppFrame@@QEAA@XZ @ 0x18031B064 (--0ComponentUIHostedAppFrame@@QEAA@XZ.c)
 *     ??0SettingsUI@@QEAA@XZ @ 0x180365BFC (--0SettingsUI@@QEAA@XZ.c)
 *     ??0AccountsSettingsUI@@QEAA@XZ @ 0x180369DA4 (--0AccountsSettingsUI@@QEAA@XZ.c)
 *     ??0AccountActionsUI@@QEAA@XZ @ 0x18036DC60 (--0AccountActionsUI@@QEAA@XZ.c)
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803C2980 (--0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_ptr@VCSpl.c)
 *     ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x1803ECFB0 (--0CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ??0PermissionsUI@@QEAA@XZ @ 0x180431D3C (--0PermissionsUI@@QEAA@XZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800A46D0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsComCtl32Present()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18054B908 == 1 )
    return 1;
  if ( dword_18054B908 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_18054B908 = 2 - (v1 != 0);
  return result;
}
