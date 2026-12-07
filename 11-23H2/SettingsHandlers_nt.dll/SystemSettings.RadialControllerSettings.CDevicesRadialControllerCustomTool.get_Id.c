/*
 * XREFs of ?get_Id@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::get_Id(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        HSTRING *a2)
{
  return WindowsCreateString(L"SystemSettings_Devices_RadialController_CustomTool", 0x32u, a2);
}
