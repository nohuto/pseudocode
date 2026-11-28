/*
 * XREFs of ?GetIids@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800DCA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return CAppointmentsProviderRemoveAppointmentActivatedEventArgs::GetIids(
           (CAppointmentsProviderRemoveAppointmentActivatedEventArgs *)(a1 - 24),
           a2,
           a3);
}
