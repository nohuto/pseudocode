/*
 * XREFs of ?get_EnterpriseId@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18031F500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerActivatedEventArgs::get_EnterpriseId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[11], a2);
}
