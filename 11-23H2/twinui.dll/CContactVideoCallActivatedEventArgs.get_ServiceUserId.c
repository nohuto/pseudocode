/*
 * XREFs of ?get_ServiceUserId@CContactVideoCallActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactVideoCallActivatedEventArgs::get_ServiceUserId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[5], a2);
}
