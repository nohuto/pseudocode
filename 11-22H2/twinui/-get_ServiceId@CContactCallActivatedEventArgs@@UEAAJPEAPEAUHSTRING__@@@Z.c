/*
 * XREFs of ?get_ServiceId@CContactCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18042EEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactCallActivatedEventArgs::get_ServiceId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[4], a2);
}
