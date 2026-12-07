/*
 * XREFs of IsComCtl32Present
 * Callers:
 *     ??0AccountActionsUI@@QEAA@XZ
 *     ??0AccountsSettingsUI@@QEAA@XZ
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z
 *     ??0CAppListTileFactory@@QEAA@XZ
 *     ??0CHardwareButtonFlyout@@QEAA@XZ
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z
 *     ??0ComponentUIHostedAppFrame@@QEAA@XZ
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z
 *     ??0PermissionsUI@@QEAA@XZ
 *     ??0SettingsUI@@QEAA@XZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsComCtl32Present()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18054A8E8 == 1 )
  {
    return 1;
  }
  if ( dword_18054A8E8 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_180451150, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18054A8E8 = 2 - (Present != 0);
  return result;
}
