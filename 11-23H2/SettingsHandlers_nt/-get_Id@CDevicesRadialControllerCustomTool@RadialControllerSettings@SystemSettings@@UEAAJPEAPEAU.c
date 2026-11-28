/*
 * XREFs of ?get_Id@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EBC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::get_Id(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Devices_RadialController_CustomTool", 0x32u, a2);
}
