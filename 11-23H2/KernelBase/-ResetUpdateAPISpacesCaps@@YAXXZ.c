/*
 * XREFs of ?ResetUpdateAPISpacesCaps@@YAXXZ @ 0x180083150
 * Callers:
 *     api_ms_win_core_com_private_l1_3_0_CoGetCallState @ 0x1800B4390 (api_ms_win_core_com_private_l1_3_0_CoGetCallState.c)
 *     ext_ms_win_sensors_core_private_l1_1_3_SensorRegisterEvent @ 0x1800B43B0 (ext_ms_win_sensors_core_private_l1_1_3_SensorRegisterEvent.c)
 *     ext_ms_win_devmgmt_dm_l1_1_2_DMCSP_DevDetail_GetCommercializationOperator @ 0x1800B43D0 (ext_ms_win_devmgmt_dm_l1_1_2_DMCSP_DevDetail_GetCommercializationOperator.c)
 *     ext_ms_win_security_lsaadt_l1_1_0_LsapAdtUpgradeAuditPolicy @ 0x1800B43F0 (ext_ms_win_security_lsaadt_l1_1_0_LsapAdtUpgradeAuditPolicy.c)
 *     ext_ms_win_resourcemanager_crm_l1_2_0_CrmRegister @ 0x1800B4400 (ext_ms_win_resourcemanager_crm_l1_2_0_CrmRegister.c)
 *     ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection @ 0x1800B4420 (ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection.c)
 *     api_ms_win_appmodel_runtime_internal_l1_1_7_GetPackageInfo3 @ 0x1800B4440 (api_ms_win_appmodel_runtime_internal_l1_1_7_GetPackageInfo3.c)
 *     ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_IsApmDuckingGainForIdSupported @ 0x1800B4460 (ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_IsApmDuckingGainForIdSupported.c)
 *     api_ms_win_containers_cmclient_l1_4_0_CmsGetContainerId @ 0x1800B44A0 (api_ms_win_containers_cmclient_l1_4_0_CmsGetContainerId.c)
 *     api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost @ 0x1800B44D0 (api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost.c)
 *     api_ms_win_core_com_midlproxystub_l1_1_0_CStdStubBuffer2_Connect @ 0x1800B4500 (api_ms_win_core_com_midlproxystub_l1_1_0_CStdStubBuffer2_Connect.c)
 *     ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker @ 0x1800B4520 (ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker.c)
 *     ext_ms_mf_pal_l2_1_1_MFDisableImageExport @ 0x1800B4560 (ext_ms_mf_pal_l2_1_1_MFDisableImageExport.c)
 *     api_ms_win_core_perfcounters_l1_1_0_PcwIsNotifierAlive @ 0x1800B4580 (api_ms_win_core_perfcounters_l1_1_0_PcwIsNotifierAlive.c)
 *     api_ms_win_core_perfcounters_l1_1_0_PerfDecrementULongCounterValue @ 0x1800B45A0 (api_ms_win_core_perfcounters_l1_1_0_PerfDecrementULongCounterValue.c)
 *     api_ms_win_core_psm_appnotify_l1_1_1_RegisterAppStateChangeNotification @ 0x1800B45E0 (api_ms_win_core_psm_appnotify_l1_1_1_RegisterAppStateChangeNotification.c)
 *     api_ms_win_core_psm_tc_l1_1_1_PsmApplyTaskCompletion @ 0x1800B4600 (api_ms_win_core_psm_tc_l1_1_1_PsmApplyTaskCompletion.c)
 *     ext_ms_win_ras_rasapi32_l1_1_2_RasGetCredentialsW @ 0x1800B4620 (ext_ms_win_ras_rasapi32_l1_1_2_RasGetCredentialsW.c)
 *     ext_ms_win_security_winscard_l1_1_1_SCardReleaseContext @ 0x1800B4660 (ext_ms_win_security_winscard_l1_1_1_SCardReleaseContext.c)
 *     api_ms_win_downlevel_advapi32_l4_1_0_LsaEnumerateTrustedDomains @ 0x1800B46B0 (api_ms_win_downlevel_advapi32_l4_1_0_LsaEnumerateTrustedDomains.c)
 *     ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage @ 0x1800B46F0 (ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage.c)
 *     ext_ms_win_hyperv_compute_l1_2_3_HcsGetOperationType @ 0x1800B4710 (ext_ms_win_hyperv_compute_l1_2_3_HcsGetOperationType.c)
 *     ext_ms_win_security_certpoleng_l1_1_0_IntPstGetCertificate @ 0x1800B4730 (ext_ms_win_security_certpoleng_l1_1_0_IntPstGetCertificate.c)
 *     api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA @ 0x1800B4770 (api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA.c)
 *     api_ms_win_security_sddlparsecond_l1_1_1_IsArrayType @ 0x1800B4790 (api_ms_win_security_sddlparsecond_l1_1_1_IsArrayType.c)
 *     ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec @ 0x1800B47D0 (ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec.c)
 *     ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI @ 0x1800B47F0 (ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI.c)
 *     ext_ms_win_audiocore_spatial_l1_1_0_GetHrtfMinFrameCount @ 0x1800B4810 (ext_ms_win_audiocore_spatial_l1_1_0_GetHrtfMinFrameCount.c)
 *     ext_ms_win_sensors_utilities_private_l1_1_4_IsKeyPresentInPropertyList @ 0x1800B4830 (ext_ms_win_sensors_utilities_private_l1_1_4_IsKeyPresentInPropertyList.c)
 *     ext_ms_win_ci_management_l1_1_3_ManageCI_ParsePolicy @ 0x1800B4880 (ext_ms_win_ci_management_l1_1_3_ManageCI_ParsePolicy.c)
 *     ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper @ 0x1800B48A0 (ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper.c)
 *     ext_ms_win_dx_ddraw_l1_1_0_DirectDrawCreate @ 0x1800B48D0 (ext_ms_win_dx_ddraw_l1_1_0_DirectDrawCreate.c)
 *     ext_ms_win_eventing_pdh_l1_1_2_PdhRemoveCounter @ 0x1800B48F0 (ext_ms_win_eventing_pdh_l1_1_2_PdhRemoveCounter.c)
 *     ext_ms_win_gdi_gdiplus_l1_1_0_GdipCreateFontFamilyFromName @ 0x1800B4910 (ext_ms_win_gdi_gdiplus_l1_1_0_GdipCreateFontFamilyFromName.c)
 *     ext_ms_win_ntuser_window_l1_1_6_GetPropW @ 0x1800B4930 (ext_ms_win_ntuser_window_l1_1_6_GetPropW.c)
 *     ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime @ 0x1800B4950 (ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime.c)
 *     ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials @ 0x1800B4990 (ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials.c)
 *     ext_ms_win_shell_fileplaceholder_l1_1_0_FECommon_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x1800B49B0 (ext_ms_win_shell_fileplaceholder_l1_1_0_FECommon_GetPlaceholderStatesFromFileAttributesAndRepars.c)
 *     ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv @ 0x1800B49D0 (ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv.c)
 *     ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW @ 0x1800B49F0 (ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW.c)
 *     ext_ms_win_uxtheme_themes_l1_1_2_GetImmersiveUserColorSetPreference @ 0x1800B4A10 (ext_ms_win_uxtheme_themes_l1_1_2_GetImmersiveUserColorSetPreference.c)
 *     ext_ms_win_wer_xbox_l1_1_4_XerShouldWerManageRootDirectory @ 0x1800B4A30 (ext_ms_win_wer_xbox_l1_1_4_XerShouldWerManageRootDirectory.c)
 *     ext_ms_win_windowing_internal_l1_1_0_Windowing_DllGetActivationFactory @ 0x1800B4A50 (ext_ms_win_windowing_internal_l1_1_0_Windowing_DllGetActivationFactory.c)
 * Callees:
 *     <none>
 */

void ResetUpdateAPISpacesCaps(void)
{
  RtlSetLastWin32Error(0x7Fu);
}
