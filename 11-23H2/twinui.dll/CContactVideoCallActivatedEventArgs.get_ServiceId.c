/*
 * XREFs of ?get_ServiceId@CContactVideoCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactVideoCallActivatedEventArgs::get_ServiceId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[4], a2);
}
