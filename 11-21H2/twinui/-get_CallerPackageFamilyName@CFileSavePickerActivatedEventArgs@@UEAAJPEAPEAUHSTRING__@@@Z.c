/*
 * XREFs of ?get_CallerPackageFamilyName@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18031F4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerActivatedEventArgs::get_CallerPackageFamilyName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[10], a2);
}
