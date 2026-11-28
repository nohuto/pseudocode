/*
 * XREFs of ?get_ServiceUserId@CContactVideoCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18042EFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactVideoCallActivatedEventArgs::get_ServiceUserId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[5], a2);
}
