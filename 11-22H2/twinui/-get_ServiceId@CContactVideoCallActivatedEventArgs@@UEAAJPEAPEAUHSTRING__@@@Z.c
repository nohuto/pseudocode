/*
 * XREFs of ?get_ServiceId@CContactVideoCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18042EF50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactVideoCallActivatedEventArgs::get_ServiceId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[4], a2);
}
