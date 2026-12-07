/*
 * XREFs of ?get_Id@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::get_Id(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString(L"SystemSettings_Devices_RadialController_Remove_CustomAppTool_Action", 0x44u, a2);
}
