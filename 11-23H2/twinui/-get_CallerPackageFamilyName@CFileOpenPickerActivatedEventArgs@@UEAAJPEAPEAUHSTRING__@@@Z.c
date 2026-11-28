/*
 * XREFs of ?get_CallerPackageFamilyName@CFileOpenPickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180311F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPickerActivatedEventArgs::get_CallerPackageFamilyName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[10], a2);
}
