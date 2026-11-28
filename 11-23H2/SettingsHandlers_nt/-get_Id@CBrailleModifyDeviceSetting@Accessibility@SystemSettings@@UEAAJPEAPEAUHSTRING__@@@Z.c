/*
 * XREFs of ?get_Id@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180050740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::get_Id(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Accessibility_Braille_ModifyDevice", 0x31u, a2);
}
