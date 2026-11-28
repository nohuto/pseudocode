/*
 * XREFs of ?get_DeviceInformationId@CDeviceActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180402000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDeviceActivatedEventArgs::get_DeviceInformationId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[5], a2);
}
