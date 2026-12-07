/*
 * XREFs of ?GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return CAppointmentsProviderAddAppointmentActivatedEventArgs::GetIids(
           (CAppointmentsProviderAddAppointmentActivatedEventArgs *)(a1 - 8),
           a2,
           a3);
}
