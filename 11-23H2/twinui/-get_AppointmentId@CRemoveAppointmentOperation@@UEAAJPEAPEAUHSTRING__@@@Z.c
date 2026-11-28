/*
 * XREFs of ?get_AppointmentId@CRemoveAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180192F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveAppointmentOperation::get_AppointmentId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[9], a2);
}
