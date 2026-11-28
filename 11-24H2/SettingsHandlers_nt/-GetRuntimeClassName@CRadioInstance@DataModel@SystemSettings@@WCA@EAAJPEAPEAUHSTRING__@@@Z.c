/*
 * XREFs of ?GetRuntimeClassName@CRadioInstance@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180208B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CRadioInstance::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::DataModel::CRadioInstance::GetRuntimeClassName(
           (SystemSettings::DataModel::CRadioInstance *)(a1 - 32),
           a2);
}
