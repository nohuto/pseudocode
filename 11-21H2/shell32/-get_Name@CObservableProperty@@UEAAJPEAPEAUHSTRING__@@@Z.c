/*
 * XREFs of ?get_Name@CObservableProperty@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18045B3B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableProperty::get_Name(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[5], a2);
}
