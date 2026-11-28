/*
 * XREFs of ?get_ServiceUserId@CContactMessageActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18042A620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMessageActivatedEventArgs::get_ServiceUserId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[5], a2);
}
