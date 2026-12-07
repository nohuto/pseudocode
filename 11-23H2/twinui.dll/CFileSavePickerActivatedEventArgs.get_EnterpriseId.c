/*
 * XREFs of ?get_EnterpriseId@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerActivatedEventArgs::get_EnterpriseId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[11], a2);
}
