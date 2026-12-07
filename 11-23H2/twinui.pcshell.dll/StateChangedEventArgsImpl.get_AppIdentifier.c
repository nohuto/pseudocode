/*
 * XREFs of ?get_AppIdentifier@StateChangedEventArgsImpl@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall StateChangedEventArgsImpl::get_AppIdentifier(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[8], a2);
}
