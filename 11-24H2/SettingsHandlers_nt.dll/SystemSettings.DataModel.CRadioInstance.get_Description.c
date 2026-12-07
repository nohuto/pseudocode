/*
 * XREFs of ?get_Description@CRadioInstance@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CRadioInstance::get_Description(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[29], a2);
}
