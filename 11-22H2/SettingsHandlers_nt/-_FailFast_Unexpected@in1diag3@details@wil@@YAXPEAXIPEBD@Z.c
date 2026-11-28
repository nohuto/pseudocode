/*
 * XREFs of ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013E74
 * Callers:
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18001F2D4 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18002145C (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ??$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18005D40C (--$validate_cloud_store_data_reference@UBlueLightReductionState@BlueLightReduction@Data@Windows@.c)
 *     ??$validate_cloud_store_data_reference@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@USettings@BlueLightReduction@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x18005D4B4 (--$validate_cloud_store_data_reference@USettings@BlueLightReduction@Data@Windows@@@cloud_store@w.c)
 *     ?CreateCloudStoreDefaultWithWaitTime@details@wil@@YA?AV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@2@W4CloudStoreOptions@Cloud@Storage@Internal@Windows@@PEAUIUser@System@8@PEAUIWebAccount@Credentials@Security@8@PEBGAEBUWaitTimes@5678@@Z @ 0x180061300 (-CreateCloudStoreDefaultWithWaitTime@details@wil@@YA-AV-$com_ptr_t@UICloudStore@Cloud@Storage@In.c)
 *     ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x180065D88 (-convert_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Wind.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800761BC (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x180083B50 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800D7854 (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AUvalid.c)
 *     ??R_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ @ 0x1800D8720 (--R_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ.c)
 *     ?convert_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x1800DC970 (-convert_cloud_store_save_options@cloud_store@wil@@CA-AW4SaveOptions@Cloud@Storage@Internal@Wind.c)
 *     ?put_Length@BufferOverBlob@details@wil@@UEAAJI@Z @ 0x1800DD2C0 (-put_Length@BufferOverBlob@details@wil@@UEAAJI@Z.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x1800FBA8C (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__.c)
 *     ??0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ @ 0x180122C80 (--0LockScreenStatusApp@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ @ 0x180122D68 (--0LockScreenStatusAppList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0LockScreenStatusSlot@Personalization@SystemSettings@@QEAA@XZ @ 0x180122E4C (--0LockScreenStatusSlot@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z @ 0x180169F00 (-HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboar.c)
 *     ?IsPackageSigned@Personalization@SystemSettings@@YA_NW4SignatureOrigin@StateRepository@Internal@Windows@winrt@@@Z @ 0x18016AAE0 (-IsPackageSigned@Personalization@SystemSettings@@YA_NW4SignatureOrigin@StateRepository@Internal@.c)
 *     ?wait@?$slim_event_t@$00@wil@@QEAA_NXZ @ 0x180194E2C (-wait@-$slim_event_t@$00@wil@@QEAA_NXZ.c)
 *     ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801958AC (-Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ??$validate_cloud_store_data_reference@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801C3EC4 (--$validate_cloud_store_data_reference@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@clo.c)
 *     ??$validate_cloud_store_data_reference@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@USnapWindows@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801C3F6C (--$validate_cloud_store_data_reference@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_s.c)
 *     ??R_lambda_03f34418a29dc22ffc2a606d5817f912_@@QEAA@XZ @ 0x1801C5ABC (--R_lambda_03f34418a29dc22ffc2a606d5817f912_@@QEAA@XZ.c)
 *     ??R_lambda_538e6f441e3b004b73b13b4a04c998a5_@@QEAA@XZ @ 0x1801C5E78 (--R_lambda_538e6f441e3b004b73b13b4a04c998a5_@@QEAA@XZ.c)
 *     ??$validate_cloud_store_data_reference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801CD8C0 (--$validate_cloud_store_data_reference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cl.c)
 *     ??R_lambda_533f02a626a2727b0c44b9cba655abd0_@@QEAA@XZ @ 0x1801CDFE8 (--R_lambda_533f02a626a2727b0c44b9cba655abd0_@@QEAA@XZ.c)
 *     ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E1510 (-GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 *     ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E22D0 (-GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJ.c)
 *     ?Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801E3DA0 (-Invoke@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@.c)
 *     ?Invoke@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801E3FC0 (-Invoke@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUH.c)
 *     ?SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801E47D0 (-SetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 *     ?SetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801E4EE0 (-SetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJ.c)
 *     ??$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801F6714 (--$validate_cloud_store_data_reference@URadialControllerSettings@Input@Data@Windows@@@cloud_stor.c)
 *     ??$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801F67BC (--$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud.c)
 *     ??R_lambda_150ca735fd0a2eeb7efb7eb78e795532_@@QEAA@XZ @ 0x1801F83CC (--R_lambda_150ca735fd0a2eeb7efb7eb78e795532_@@QEAA@XZ.c)
 *     ??R_lambda_18fae000250827a6e8d8eabec10ccf9e_@@QEAA@XZ @ 0x1801F8628 (--R_lambda_18fae000250827a6e8d8eabec10ccf9e_@@QEAA@XZ.c)
 *     ?WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ @ 0x1801FBE10 (-WaitForCdsLoad@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAXXZ.c)
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180247E80 (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@_WU-$char.c)
 * Callees:
 *     ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z @ 0x18001124C (--$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::_FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = -2147418113;
  wil::details::ReportFailure_Hr<3>((__int64)this, (int)a2, a3, (__int64)a4, v4, retaddr, v5);
}
