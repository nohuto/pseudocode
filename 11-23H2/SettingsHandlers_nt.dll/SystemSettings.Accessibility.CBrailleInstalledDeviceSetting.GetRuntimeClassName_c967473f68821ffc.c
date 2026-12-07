/*
 * XREFs of ?GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetRuntimeClassName(
           (SystemSettings::Accessibility::CBrailleInstalledDeviceSetting *)(a1 - 16),
           a2);
}
