/*
 * XREFs of ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B0B00
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B0B30 (-GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSet_ea_1801B0B30.c)
 *     ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B0B50 (-GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSet_ea_1801B0B50.c)
 *     ?GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B0B70 (-GetRuntimeClassName@RadialControllerRemoveCustomAppToolSetting@RadialControllerSet_ea_1801B0B70.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.RadialControllerRemoveCustomAppToolSetting", 0x43u, a2);
}
