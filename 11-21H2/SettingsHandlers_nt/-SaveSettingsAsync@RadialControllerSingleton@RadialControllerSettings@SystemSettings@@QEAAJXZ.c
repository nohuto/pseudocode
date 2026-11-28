/*
 * XREFs of ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801C6E94
 * Callers:
 *     ?DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x1801AB600 (-DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@ME.c)
 *     ?Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801B0B90 (-Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAA.c)
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B49AC (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B4B00 (-SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettin.c)
 *     ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801B4C50 (-SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B5228 (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B5378 (-SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemS.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B54B8 (-SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@System.c)
 *     ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801B5750 (-SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x1801C3E0C (-AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPE.c)
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801C426C (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 *     ?SetCustomToolName@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH0@Z @ 0x1801C6FC8 (-SetCustomToolName@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH.c)
 * Callees:
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$save_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1801BF8C8 (--$save_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task@Vclo.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0xE1u,
    "SaveSettingsAsync");
  wil::cloud_store::save_async<Windows::Data::Input::RadialControllerSettings>(
    (__int64)this + 368,
    v3,
    (__int64)this + 184);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v3);
  return 0LL;
}
