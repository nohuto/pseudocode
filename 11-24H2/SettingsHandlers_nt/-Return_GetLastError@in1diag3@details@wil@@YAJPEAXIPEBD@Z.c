/*
 * XREFs of ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A680
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x180007510 (SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton__.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x18003BCD0 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18003EC60 (-get_Description@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_AdditionalDescription@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800423D0 (-get_AdditionalDescription@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRIN.c)
 *     ?RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x180044248 (-RefreshConfiguration@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18004D530 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180068FFC (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::LoadSchemeName @ 0x1800B02EC (SystemSettings--DataModel--_anonymous_namespace_--LoadSchemeName.c)
 *     SystemSettings::DataModel::PublishMagnifierContrastScheme @ 0x1800B0764 (SystemSettings--DataModel--PublishMagnifierContrastScheme.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@PEAX@Z @ 0x1800B49E8 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@Utoke.c)
 *     ?SetActivateOnHoverTimeout@DataModel@SystemSettings@@YAJK@Z @ 0x1800BD090 (-SetActivateOnHoverTimeout@DataModel@SystemSettings@@YAJK@Z.c)
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z @ 0x1800BD4CC (-SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z.c)
 *     ?SetMouseTrailsLength@DataModel@SystemSettings@@YAJI@Z @ 0x1800BD87C (-SetMouseTrailsLength@DataModel@SystemSettings@@YAJI@Z.c)
 *     ?SetValue@CClickLockSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BDA10 (-SetValue@CClickLockSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CClickLockTimeSetting@DataModel@SystemSettings@@EEAAJK@Z @ 0x1800BDA90 (-SetValue@CClickLockTimeSetting@DataModel@SystemSettings@@EEAAJK@Z.c)
 *     ?SetValue@CDblClickSpeedSetting@DataModel@SystemSettings@@EEAAJK@Z @ 0x1800BDAF0 (-SetValue@CDblClickSpeedSetting@DataModel@SystemSettings@@EEAAJK@Z.c)
 *     ?SetValue@CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800BDB50 (-SetValue@CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CFindMyMousePersistentSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BDCF0 (-SetValue@CFindMyMousePersistentSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputHideMouseWhileTyping@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BDD90 (-SetValue@CInputHideMouseWhileTyping@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputMouseSnapToButton@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BDDE0 (-SetValue@CInputMouseSnapToButton@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CMousePointerShadowSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BDF60 (-SetValue@CMousePointerShadowSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CMouseSonarSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BDFB0 (-SetValue@CMouseSonarSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CWindowTrackingSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BE080 (-SetValue@CWindowTrackingSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetZorderActivateOnHoverEnabled@DataModel@SystemSettings@@YAJH@Z @ 0x1800BE228 (-SetZorderActivateOnHoverEnabled@DataModel@SystemSettings@@YAJH@Z.c)
 *     ?GetTimeDifferenceDescription@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAJPEAPEAUHSTRING__@@PEBGK@Z @ 0x1800D3B98 (-GetTimeDifferenceDescription@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAJ.c)
 *     ?ExecuteAndWait@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800DFEF8 (-ExecuteAndWait@-$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@.c)
 *     ?GetDifferenceInDays@NarratorScripting@SystemSettings@@YAJU_FILETIME@@0PEAK@Z @ 0x1800E40DC (-GetDifferenceInDays@NarratorScripting@SystemSettings@@YAJU_FILETIME@@0PEAK@Z.c)
 *     ?GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18010CF1C (-GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?get_Id@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18010E040 (-get_Id@TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180113140 (-SetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?create_common@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@AEAAJ$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x1801202A4 (-create_common@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_st.c)
 *     ?GetNamedValue@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801344C0 (-GetNamedValue@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 *     ?GetValueString@CRegionInfoSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180134C80 (-GetValueString@CRegionInfoSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801511F0 (-Invoke@CShellExecuteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180155818 (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ??R?$__func@V_lambda_ed01672e02d6682bf5b3b76f9b133eec_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x180199370 (--R-$__func@V_lambda_ed01672e02d6682bf5b3b76f9b133eec_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     ?SetValue@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAJK@Z @ 0x1801C9F80 (-SetValue@TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAJK@Z.c)
 *     ?SetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAJK@Z @ 0x1801D4DF0 (-SetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings.c)
 *     ?SetValue@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAJK@Z @ 0x1801D51A0 (-SetValue@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAJK@Z.c)
 *     ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z @ 0x1802016A0 (-SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJK@Z @ 0x180201770 (-SetValue@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJK@Z.c)
 *     ?SetValue@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAJK@Z @ 0x1802018A0 (-SetValue@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAJK@Z.c)
 *     ?SetValue@CInputTouchPadPanSensitivity@Input@SystemSettings@@UEAAJK@Z @ 0x180201AA0 (-SetValue@CInputTouchPadPanSensitivity@Input@SystemSettings@@UEAAJK@Z.c)
 *     ?SetValue@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAJK@Z @ 0x180201EB0 (-SetValue@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAJK@Z.c)
 *     ?SetValue@CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAAJK@Z @ 0x1802023B0 (-SetValue@CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAAJK@Z.c)
 *     ?_SetMinIntensityValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@AEAAJXZ @ 0x1802029F0 (-_SetMinIntensityValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@AEAAJXZ.c)
 *     ?SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAMETERS_INTERNAL@@@Z @ 0x1802066D8 (-SetTouchpadParameters@CInputTouchPadSingleton@Input@SystemSettings@@AEBAJAEBUtagTOUCHPAD_PARAME.c)
 *     ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1802365D0 (-Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJPEAE@Z @ 0x180241574 (-IsPenRightHanded@CDevicesRadialControllerPenLink@RadialControllerSettings@SystemSettings@@AEAAJ.c)
 *     ?SetValue@CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@UEAAJ_N@Z @ 0x180242700 (-SetValue@CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?ResetEventHandle@RadialControllerSettings@SystemSettings@@YAJPEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x180251244 (-ResetEventHandle@RadialControllerSettings@SystemSettings@@YAJPEAV-$unique_any_t@V-$unique_stora.c)
 *     ?GetValueString@RemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18025A190 (-GetValueString@RemoteDesktopPCDomainHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUH.c)
 *     ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x180283AE0 (-SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses @ 0x1802943C4 (WindowsInternal--TextInputSettings--SettingsManager--EnsureAppContainerAccesses.c)
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ @ 0x1802A9C40 (-RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1802AB9C4 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 * Callees:
 *     ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z @ 0x180027050 (--$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-18h]
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>((__int64)this, (unsigned int)a2, a3, (__int64)a4, v5, retaddr);
}
