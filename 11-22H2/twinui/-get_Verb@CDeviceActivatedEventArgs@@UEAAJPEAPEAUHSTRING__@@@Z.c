/*
 * XREFs of ?get_Verb@CDeviceActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180402400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeviceActivatedEventArgs::get_Verb(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[6], a2);
}
