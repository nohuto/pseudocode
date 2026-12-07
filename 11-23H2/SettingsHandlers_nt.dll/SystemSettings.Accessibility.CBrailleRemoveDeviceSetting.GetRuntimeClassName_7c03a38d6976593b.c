/*
 * XREFs of ?GetRuntimeClassName@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return SystemSettings::Accessibility::CBrailleModifyDeviceSetting::GetRuntimeClassName(
           (SystemSettings::Accessibility::CBrailleModifyDeviceSetting *)(a1 - 32),
           a2);
}
