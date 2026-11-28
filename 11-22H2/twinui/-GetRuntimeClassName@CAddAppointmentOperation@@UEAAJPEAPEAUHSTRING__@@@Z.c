/*
 * XREFs of ?GetRuntimeClassName@CAddAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18018E6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAddAppointmentOperation::GetRuntimeClassName(CAddAppointmentOperation *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Appointments.AppointmentsProvider.AddAppointmentOperation",
           0x52u,
           a2);
}
