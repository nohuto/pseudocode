/*
 * XREFs of ?get_AddAppointmentOperation@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x180161970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::get_AddAppointmentOperation(
        CAppointmentsProviderAddAppointmentActivatedEventArgs *this,
        struct IUnknown **a2)
{
  Microsoft::WRL::AgileRef *v2; // rcx

  v2 = (CAppointmentsProviderAddAppointmentActivatedEventArgs *)((char *)this + 24);
  if ( *(_QWORD *)v2 )
    return Microsoft::WRL::AgileRef::CopyTo(v2, &GUID_ec4a9af3_620d_4c69_add7_9794e918081f, a2);
  *a2 = 0LL;
  return 2147942487LL;
}
