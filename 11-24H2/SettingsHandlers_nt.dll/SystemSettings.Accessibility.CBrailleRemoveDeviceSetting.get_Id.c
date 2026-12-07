/*
 * XREFs of ?get_Id@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::get_Id(
        SystemSettings::Accessibility::CBrailleRemoveDeviceSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString(L"SystemSettings_Accessibility_Braille_RemoveDevice", 0x31u, a2);
}
