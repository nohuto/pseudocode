/*
 * XREFs of ?GetRuntimeClassName@CRemoveAppointmentOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015CD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRemoveAppointmentOperation::GetRuntimeClassName(CRemoveAppointmentOperation *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Appointments.AppointmentsProvider.RemoveAppointmentOperation",
           0x55u,
           a2);
}
