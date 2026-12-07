/*
 * XREFs of ?get_ServiceId@CContactCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactCallActivatedEventArgs::get_ServiceId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[4], a2);
}
