/*
 * XREFs of ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18023A530
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18023A560 (-GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@S_ea_18023A560.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18023A570 (-GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@S_ea_18023A570.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18023A580 (-GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@S_ea_18023A580.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.RadialControllerAvailableAppSetting", 0x3Cu, a2);
}
