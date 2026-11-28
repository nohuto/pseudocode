/*
 * XREFs of ?get_Name@CObservableProperty@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804E2A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableProperty::get_Name(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[5], a2);
}
