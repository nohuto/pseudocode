/*
 * XREFs of ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.DataModel.RadialControllerRemoveAppSetting", 0x39u, a2);
}
