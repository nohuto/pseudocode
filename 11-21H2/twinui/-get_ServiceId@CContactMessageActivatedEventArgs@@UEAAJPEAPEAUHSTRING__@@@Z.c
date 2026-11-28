/*
 * XREFs of ?get_ServiceId@CContactMessageActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18042A5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMessageActivatedEventArgs::get_ServiceId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[4], a2);
}
