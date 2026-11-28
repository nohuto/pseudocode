/*
 * XREFs of ?GetRuntimeClassName@CCustomizeCursorSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800BABD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CCustomizeCursorSetting::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::DataModel::CMagnifierMonitorListSetting::GetRuntimeClassName(
           (SystemSettings::DataModel::CMagnifierMonitorListSetting *)(a1 - 24),
           a2);
}
