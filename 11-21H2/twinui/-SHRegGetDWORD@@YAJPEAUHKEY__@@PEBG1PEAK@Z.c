/*
 * XREFs of ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x18001D6A0 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x18001FCD0 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x18002F020 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x1800480B8 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x180062494 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 *     SHRegGetUSDWORDW @ 0x180062724 (SHRegGetUSDWORDW.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180062AA8 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x180062BF0 (-GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z.c)
 *     ?GetRegValue@@YAXPEBG0KPEAK@Z @ 0x1800648F4 (-GetRegValue@@YAXPEBG0KPEAK@Z.c)
 *     ?IsNewKGLVersionAvailable@BroadcastDVRComponent@@AEAA_NPEAK@Z @ 0x180065878 (-IsNewKGLVersionAvailable@BroadcastDVRComponent@@AEAA_NPEAK@Z.c)
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z @ 0x180065928 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z.c)
 *     ?IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18006A6C0 (-IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x180070E68 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x18007E5E8 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180087014 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ @ 0x1800976F0 (-NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x1800B959C (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x1801302E4 (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180179ACC (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x18017AF94 (-GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GA.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017E464 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801C0444 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 *     _anonymous_namespace_::LaunchExternalApp @ 0x18022030C (_anonymous_namespace_--LaunchExternalApp.c)
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802559F0 (-_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     DumpSettingsDataIfEnabled @ 0x1802816BC (DumpSettingsDataIfEnabled.c)
 *     ??$GetInteger@I@CLauncherSettings@@QEBAIPEBGI@Z @ 0x18029E3D0 (--$GetInteger@I@CLauncherSettings@@QEBAIPEBGI@Z.c)
 *     ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x1802E81B0 (-_ProvideLegacyResources@NotesManager@@AEAAJXZ.c)
 *     ?AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x1803033A4 (-AreAllStorageLocationsAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x18030342C (-AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?RestrictionAppliesToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@PEA_N2@Z @ 0x180347BC8 (-RestrictionAppliesToDrive@NamespaceRestrictionHelper@@AEAAJPEBGPEAUHKEY__@@PEA_N2@Z.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x180347C54 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x18034F250 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x180364A90 (-RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ.c)
 *     ?CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x180366780 (-CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConse.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803AE100 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     _lambda_0a33dfeb404f38771072bb9753640dab_::operator() @ 0x1803B9C74 (_lambda_0a33dfeb404f38771072bb9753640dab_--operator().c)
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803BFA28 (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z @ 0x1803BFC84 (-SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z.c)
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1803C7240 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x1803DA770 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x1803DAB50 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z @ 0x1803F02B8 (-_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z.c)
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ @ 0x1803F43E0 (-RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ.c)
 *     ?InitClientRevisionNumber@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180406C20 (-InitClientRevisionNumber@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x180410F18 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x180411AE0 (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x18041255C (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x180415A58 (-GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x18041A824 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 *     ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x180428FE0 (-v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegGetDWORD(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int *a4)
{
  LSTATUS result; // eax
  DWORD v5[6]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = 4;
  result = RegGetValueW(a1, a2, a3, 0x10u, 0LL, a4, v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
